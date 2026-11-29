/* POSIX host services for the protected-mode DOS executable. */
static void dos_result(CPU *s, int ok, uint32_t result) {
    s->r[EAX] = result;
    if (ok)
        s->flags &= ~CF;
    else
        s->flags |= CF;
}
static unsigned dos_error(void) {
    switch (errno) {
    case ENOENT:
        return 2;
    case ENOTDIR:
        return 3;
    case EMFILE:
        return 4;
    case EACCES:
        return 5;
    case EBADF:
        return 6;
    case ENOMEM:
        return 8;
    case EEXIST:
        return 80;
    default:
        return 5;
    }
}
static int dos_name_equal(const char *a, const char *b) {
    while (*a && *b) {
        if (toupper((unsigned char)*a++) != toupper((unsigned char)*b++))
            return 0;
    }
    return *a == *b;
}
static void resolve_case(char path[4096]) {
    /* Resolve one component at a time; preserve exact host spelling if present. */
    char resolved[4096] = "", part[4096];
    const char *cursor = path;
    while (*cursor) {
        const char *slash = strchr(cursor, '/');
        size_t n = slash ? (size_t)(slash - cursor) : strlen(cursor);
        memcpy(part, cursor, n);
        part[n] = 0;
        DIR *dir = opendir(*resolved ? resolved : ".");
        if (dir) {
            struct dirent *entry;
            char folded[4096] = "";
            while ((entry = readdir(dir))) {
                if (!strcmp(entry->d_name, part)) {
                    strcpy(folded, part);
                    break;
                }
                if (!*folded && dos_name_equal(entry->d_name, part))
                    strcpy(folded, entry->d_name);
            }
            closedir(dir);
            if (*folded)
                strcpy(part, folded);
        }
        if (strlen(resolved) + strlen(part) + (*resolved ? 1 : 0) >= 4096)
            return;
        if (*resolved)
            strcat(resolved, "/");
        strcat(resolved, part);
        if (!slash)
            break;
        cursor = slash + 1;
    }
    strcpy(path, resolved);
}
static void guest_path(CPU *s, uint32_t address, char out[4096]) {
    unsigned n = 0;
    bounds(s, address, 1);
    if (address + 1 < MEM_SIZE && s->mem[address + 1] == ':')
        address += 2;
    while (address < MEM_SIZE && s->mem[address] && n < 4095) {
        char c = (char)s->mem[address++];
        if (c == '\\')
            c = '/';
        if (!n && c == '/')
            continue;
        out[n++] = c;
    }
    if (address >= MEM_SIZE || n == 4095)
        fail(s, "invalid guest path");
    out[n] = 0;
    if (!n)
        strcpy(out, ".");
    resolve_case(out);
}
static void dos_find_next(CPU *s) {
    struct dirent *entry;
    while (s->find_directory && (entry = readdir(s->find_directory))) {
        char name[256], path[4096];
        size_t n = strlen(entry->d_name);
        if (n >= sizeof(name) || n > 12 || !strcmp(entry->d_name, ".") ||
            !strcmp(entry->d_name, ".."))
            continue;
        for (size_t i = 0; i <= n; i++)
            name[i] = (char)toupper((unsigned char)entry->d_name[i]);
        if (fnmatch(s->find_pattern, name, 0))
            continue;
        if (snprintf(path, sizeof(path), "%s/%s", s->find_base, entry->d_name) >= (int)sizeof(path))
            continue;
        struct stat st;
        if (stat(path, &st))
            continue;
        unsigned attr = S_ISDIR(st.st_mode) ? 0x10 : 0x20;
        if ((attr & 0x10) && !(s->find_attributes & 0x10))
            continue;
        struct tm *t = localtime(&st.st_mtime);
        uint32_t a = s->dta;
        bounds(s, a, 43);
        memset(s->mem + a, 0, 43);
        wr(s, a + 21, attr, 8);
        if (t) {
            wr(s, a + 22, (t->tm_hour << 11) | (t->tm_min << 5) | (t->tm_sec / 2), 16);
            unsigned year = t->tm_year < 80 ? 0 : (unsigned)(t->tm_year - 80);
            wr(s, a + 24, (year << 9) | ((unsigned)(t->tm_mon + 1) << 5) | (unsigned)t->tm_mday,
               16);
        }
        wr(s, a + 26, (uint32_t)st.st_size, 32);
        memcpy(s->mem + a + 30, name, n + 1);
        dos_result(s, 1, 0);
        return;
    }
    if (s->find_directory) {
        closedir(s->find_directory);
        s->find_directory = NULL;
    }
    dos_result(s, 0, 18);
}
static uint32_t alloc_guest(CPU *s, uint32_t n) {
    n = (n + 15u) & ~15u;
    if (n > MEM_SIZE - s->heap)
        fail(s, "guest allocation exhausted");
    uint32_t a = s->heap;
    s->heap += n;
    return a;
}
static void interrupt_guest(CPU *s, unsigned number) {
    uint32_t ax = s->r[EAX] & 65535, ah = ax >> 8, bx = s->r[EBX], cx = s->r[ECX], dx = s->r[EDX];
    if (s->mode16) {
        cx &= 65535;
        dx &= 65535;
    }
    char path[4096];
    if (getenv("X86_SYSCALL_TRACE"))
        fprintf(stderr, "INT %02x ax=%04x bx=%08x cx=%08x dx=%08x es=%04x\n", number, ax, bx, cx,
                dx, s->seg[ES]);
    if (number == 0x21) {
        if (s->x32 && ah == 0x25) {
            switch (ax) {
            case 0x2503: /* Get real-mode interrupt vector; no resident driver. */
                s->r[EBX] = s->real_vectors[cx & 255];
                break;
            case 0x2502:
                s->seg[ES] = s->protected_selectors[cx & 255];
                s->r[EBX] = s->protected_vectors[cx & 255];
                break;
            case 0x2505:
                s->real_vectors[cx & 255] = bx;
                break;
            case 0x2504:
            case 0x2506: /* Hook both modes to the protected handler. */
                s->protected_vectors[cx & 255] = dx;
                s->protected_selectors[cx & 255] = s->seg[DS];
                break;
            case 0x2533: /* Exception handlers remain guest bookkeeping. */
                if ((cx & 255) > 15) {
                    s->flags |= CF;
                    return;
                }
                s->exception_vectors[cx & 15] = dx;
                s->exception_selectors[cx & 15] = s->seg[DS];
                break;
            case 0x252b: /* Lock/unlock memory: modeled memory is always resident. */
                if (bx != 0x501 && bx != 0x601)
                    fail(s, "unimplemented X-32 memory service");
                break;
            default:
                fail(s, "unimplemented X-32 25xx service");
            }
            s->flags &= ~CF;
            return;
        }
        if (s->x32 && ah == 0x35) {
            unsigned sel = (bx >> 3) & 8191;
            switch (ax) {
            case 0x3501:
                sel = 0x100 >> 3;
                while (sel < 8192 && s->rights[sel])
                    sel++;
                if (sel == 8192)
                    fail(s, "descriptor exhaustion");
                s->rights[sel] = 0x92;
                s->r[EBX] = sel << 3;
                break;
            case 0x3502:
                s->rights[sel] = 0;
                break;
            case 0x3503:
                s->bases[sel] = cx - 0x10000000u;
                break;
            case 0x3504:
                s->r[ECX] = s->bases[sel] + 0x10000000u;
                break;
            case 0x3505:
                s->limits[sel] = cx;
                break;
            case 0x350c:
                s->r[EAX] = alloc_guest(s, cx);
                s->r[EDX] = 0x60000;
                break;
            case 0x350d:
                if (cx > 0x20000)
                    fail(s, "X-32 stack allocation exceeds reserved space");
                s->r[EBX] = 0x80000;
                s->r[EDX] = 0x60000;
                break;
            default:
                fail(s, "unimplemented X-32 service");
            }
            s->flags &= ~CF;
            return;
        }
        bx &= 65535; /* DOS handles and paragraph counts are 16-bit. */
        switch (ah) {
        case 0x00:
        case 0x4c:
            s->status = ax & 255;
            s->halted = 1;
            return;
        case 0x4e: {
            guest_path(s, sb(s, DS) + dx, path);
            if (s->find_directory)
                closedir(s->find_directory);
            char *slash = strrchr(path, '/');
            const char *pattern = slash ? slash + 1 : path;
            if (strlen(pattern) >= sizeof(s->find_pattern))
                fail(s, "DOS search pattern too long");
            strcpy(s->find_pattern, pattern);
            for (char *p = s->find_pattern; *p; p++)
                *p = (char)toupper((unsigned char)*p);
            if (!strcmp(s->find_pattern, "*.*"))
                strcpy(s->find_pattern, "*");
            if (slash) {
                *slash = 0;
                strcpy(s->find_base, path);
            } else
                strcpy(s->find_base, ".");
            s->find_directory = opendir(s->find_base);
            s->find_attributes = cx;
            dos_find_next(s);
            return;
        }
        case 0x4f:
            dos_find_next(s);
            return;
        case 0x30:
            s->r[EAX] = 7;
            s->r[EBX] = 0;
            s->r[ECX] = 0;
            s->flags &= ~CF;
            return;
        case 0xff:
            if (s->mode16 && ax == 65535 && (dx >> 8) == 5) {
                unsigned sel = 0x100;
                while (sel < 65528 && s->bases[sel >> 3])
                    sel += 8;
                if (sel >= 65528)
                    fail(s, "descriptor exhaustion");
                s->bases[sel >> 3] = s->bases[bx >> 3];
                s->limits[sel >> 3] = s->limits[bx >> 3];
                s->rights[sel >> 3] = 0x92;
                dos_result(s, 1, sel);
                return;
            }
            if (ax == 0xff00) {
                s->r[EAX] = 1;
                s->flags &= ~CF;
                return;
            }
            break;
        case 0x09: {
            uint32_t a = sb(s, DS) + dx;
            while (a < MEM_SIZE && s->mem[a] != '$')
                fputc(s->mem[a++], stdout);
            s->flags &= ~CF;
            return;
        }
        case 0x02:
            fputc(dx & 255, stdout);
            return;
        case 0x19:
            s->r[EAX] = (s->r[EAX] & ~255u) | 3;
            return;
        case 0x0e:
            s->r[EAX] = (s->r[EAX] & ~255u) | 26;
            return;
        case 0x1a:
            s->dta = sb(s, DS) + dx;
            return;
        case 0x2f:
            s->seg[ES] = 0x10;
            s->r[EBX] = s->dta;
            return;
        case 0x25:
        case 0x35: /* Runtime exception-vector bookkeeping, no host interrupts. */
            if (ah == 0x35) {
                s->seg[ES] = 0x10;
                s->r[EBX] = 0;
            }
            s->flags &= ~CF;
            return;
        case 0x33:
            s->r[EDX] &= ~255u;
            s->flags &= ~CF;
            return;
        case 0x2a:
        case 0x2c: {
            time_t t = time(NULL);
            struct tm frozen, *q = localtime(&t);
            const char *clock = getenv("X86_DATETIME");
            if (clock) {
                int y, mo, d, h, mi, se;
                if (sscanf(clock, "%d-%d-%dT%d:%d:%d", &y, &mo, &d, &h, &mi, &se) != 6)
                    fail(s, "invalid X86_DATETIME");
                memset(&frozen, 0, sizeof(frozen));
                frozen.tm_year = y - 1900;
                frozen.tm_mon = mo - 1;
                frozen.tm_mday = d;
                frozen.tm_hour = h;
                frozen.tm_min = mi;
                frozen.tm_sec = se;
                frozen.tm_isdst = -1;
                mktime(&frozen);
                q = &frozen;
            }
            if (!q)
                fail(s, "host clock");
            if (ah == 0x2a) {
                s->r[ECX] = q->tm_year + 1900;
                s->r[EDX] = ((q->tm_mon + 1) << 8) | q->tm_mday;
                s->r[EAX] = (s->r[EAX] & ~255u) | q->tm_wday;
            } else {
                s->r[ECX] = (q->tm_hour << 8) | q->tm_min;
                s->r[EDX] = q->tm_sec << 8;
            }
            return;
        }
        case 0x3c:
        case 0x3d: {
            guest_path(s, sb(s, DS) + dx, path);
            if (getenv("X86_SYSCALL_TRACE"))
                fprintf(stderr, "PATH %x: %s\n", sb(s, DS) + dx, path);
            const char *mode = ah == 0x3c      ? "w+b"
                               : (ax & 3) == 0 ? "rb"
                               : (ax & 3) == 1 ? "r+b"
                                               : "r+b";
            FILE *f = fopen(path, mode);
            if (!f) {
                dos_result(s, 0, dos_error());
                return;
            }
            unsigned h;
            for (h = 5; h < 256 && s->files[h]; h++)
                ;
            if (h == 256) {
                fclose(f);
                dos_result(s, 0, 4);
                return;
            }
            s->files[h] = f;
            dos_result(s, 1, h);
            return;
        }
        case 0x3e:
            if (bx >= 256 || !s->files[bx]) {
                dos_result(s, 0, 6);
                return;
            }
            if (bx > 2)
                fclose(s->files[bx]);
            s->files[bx] = NULL;
            dos_result(s, 1, 0);
            return;
        case 0x3f:
        case 0x40: {
            if (bx >= 256 || !s->files[bx]) {
                dos_result(s, 0, 6);
                return;
            }
            uint32_t a = sb(s, DS) + dx;
            bounds(s, a, cx);
            size_t n;
            if (ah == 0x3f) {
                bounds(s, a, cx);
                n = fread(s->mem + a, 1, cx, s->files[bx]);
            } else {
                n = fwrite(s->mem + a, 1, cx, s->files[bx]);
                if (!cx && bx > 2) {
                    off_t off = ftello(s->files[bx]);
                    if (off < 0 || ftruncate(fileno(s->files[bx]), off)) {
                        dos_result(s, 0, dos_error());
                        return;
                    }
                }
            }
            if (ferror(s->files[bx])) {
                dos_result(s, 0, dos_error());
                return;
            }
            dos_result(s, 1, (uint32_t)n);
            return;
        }
        case 0x41:
            guest_path(s, sb(s, DS) + dx, path);
            if (unlink(path))
                dos_result(s, 0, dos_error());
            else
                dos_result(s, 1, 0);
            return;
        case 0x42: {
            if (bx >= 256 || !s->files[bx]) {
                dos_result(s, 0, 6);
                return;
            }
            uint32_t raw = ((cx & 65535) << 16) | (dx & 65535);
            int64_t offset = sx(raw, 32);
            if (fseeko(s->files[bx], (off_t)offset, ax & 255)) {
                dos_result(s, 0, dos_error());
                return;
            }
            off_t pos = ftello(s->files[bx]);
            dos_result(s, 1, (uint32_t)pos & 65535);
            s->r[EDX] = (uint32_t)((uint64_t)pos >> 16);
            return;
        }
        case 0x43: {
            guest_path(s, sb(s, DS) + dx, path);
            struct stat st;
            if (stat(path, &st)) {
                dos_result(s, 0, dos_error());
                return;
            }
            if ((ax & 255) == 0) {
                s->r[ECX] = S_ISDIR(st.st_mode) ? 16 : 0;
                dos_result(s, 1, 0);
            } else
                dos_result(s, 1, 0);
            return;
        }
        case 0x44:
            if ((ax & 255) == 0) {
                if (bx >= 256 || !s->files[bx])
                    dos_result(s, 0, 6);
                else {
                    s->r[EDX] = bx < 3 ? 0x80d3 : 0;
                    dos_result(s, 1, 0);
                }
                return;
            }
            if ((ax & 255) == 1) {
                dos_result(s, 1, 0);
                return;
            }
            break;
        case 0x47: {
            uint32_t a = sb(s, DS) + s->r[ESI];
            bounds(s, a, 1);
            s->mem[a] = 0;
            dos_result(s, 1, 0);
            return;
        }
        case 0x48: {
            if (s->mode16 && bx > 4096) {
                s->r[EBX] = 4096;
                dos_result(s, 0, 8);
                return;
            }
            uint32_t a = alloc_guest(s, s->mode16 ? 65536 : bx * 16);
            unsigned sel = 0x100;
            while (sel < 65528 && s->bases[sel >> 3])
                sel += 8;
            s->bases[sel >> 3] = a;
            s->limits[sel >> 3] = bx * 16 - 1;
            s->rights[sel >> 3] = 0x92;
            dos_result(s, 1, sel);
            return;
        }
        case 0x4a:
            if (s->mode16) {
                if (bx > 4096) {
                    s->r[EBX] = 4096;
                    dos_result(s, 0, 8);
                    return;
                }
                s->limits[s->seg[ES] >> 3] = bx * 16 - 1;
            }
            dos_result(s, 1, 0);
            return;
        case 0x49:
            dos_result(s, 1, 0);
            return;
        case 0x51:
        case 0x62:
            s->r[EBX] = 0x24;
            s->flags &= ~CF;
            return;
        case 0x56: {
            char to[4096];
            guest_path(s, sb(s, DS) + dx, path);
            guest_path(s, sb(s, ES) + s->r[EDI], to);
            if (rename(path, to))
                dos_result(s, 0, dos_error());
            else
                dos_result(s, 1, 0);
            return;
        }
        case 0x57:
            if ((ax & 255) == 0) {
                s->r[ECX] = 0;
                s->r[EDX] = 0x21;
            }
            dos_result(s, 1, 0);
            return;
        case 0x59:
            s->r[EAX] = 2;
            s->r[EBX] = 0;
            s->r[ECX] = 0;
            return;
        case 0x68:
            if (bx < 256 && s->files[bx]) {
                fflush(s->files[bx]);
                dos_result(s, 1, 0);
            } else
                dos_result(s, 0, 6);
            return;
        }
    } else if (number == 0x31) {
        switch (ax) {
        case 0x0000: {
            unsigned sel = 0x100;
            while (sel < 65528 && s->bases[sel >> 3])
                sel += 8;
            s->bases[sel >> 3] = 0;
            dos_result(s, 1, sel);
            return;
        }
        case 0x0001:
        case 0x0008:
        case 0x0009:
        case 0x0203:
        case 0x0205:
            dos_result(s, 1, 0);
            return;
        case 0x0006: {
            uint32_t a = s->bases[(bx >> 3) & 8191];
            s->r[ECX] = a >> 16;
            s->r[EDX] = a & 65535;
            dos_result(s, 1, 0);
            return;
        }
        case 0x0007:
            s->bases[(bx >> 3) & 8191] = ((cx & 65535) << 16) | (dx & 65535);
            dos_result(s, 1, 0);
            return;
        case 0x000a:
            dos_result(s, 1, bx);
            return;
        case 0x0202:
        case 0x0204:
            s->r[ECX] = 0x10;
            s->r[EDX] = 0;
            dos_result(s, 1, 0);
            return;
        case 0x0400:
            s->r[EAX] = 0x100;
            s->r[EBX] = 1;
            s->r[ECX] = 3;
            s->r[EDX] = 0x0870;
            s->flags &= ~CF;
            return;
        case 0x0500: {
            uint32_t a = sb(s, ES) + s->r[EDI];
            bounds(s, a, 48);
            memset(s->mem + a, 0xff, 48);
            wr(s, a, MEM_SIZE - s->heap, 32);
            s->flags &= ~CF;
            return;
        }
        case 0x0501: {
            uint32_t a = alloc_guest(s, ((bx & 65535) << 16) | (cx & 65535));
            s->r[EBX] = a >> 16;
            s->r[ECX] = a & 65535;
            s->r[ESI] = a >> 16;
            s->r[EDI] = a & 65535;
            s->flags &= ~CF;
            return;
        }
        case 0x0a00:
            dos_result(s, 0, 0x8001);
            return; /* No vendor-specific API. */
        case 0x0502:
        case 0x0600:
        case 0x0601:
        case 0x0900:
        case 0x0901:
            s->flags &= ~CF;
            return;
        }
    } else if (number == 0x2f) {
        dos_result(s, 0, 0);
        return;
    }
    char reason[100];
    snprintf(reason, sizeof(reason), "unimplemented INT %02x AX=%04x", number, ax);
    fail(s, reason);
}
static void init_cpu(CPU *s, int argc, char **argv, uint32_t entry, uint32_t stack,
                     const char *program) {
    memset(s, 0, sizeof(*s));
    s->mem = calloc(1, MEM_SIZE);
    if (!s->mem) {
        perror("memory");
        exit(1);
    }
    const char *image = "image.bin", *root = NULL;
    int first = 1;
    for (; first < argc; first++) {
        if (!strcmp(argv[first], "--")) {
            first++;
            break;
        }
        if (!strcmp(argv[first], "--image") && first + 1 < argc) {
            image = argv[++first];
            continue;
        }
        if (!strcmp(argv[first], "--root") && first + 1 < argc) {
            root = argv[++first];
            continue;
        }
        break;
    }
    FILE *f = fopen(image, "rb");
    if (!f) {
        perror(image);
        exit(1);
    }
    size_t n = fread(s->mem, 1, MEM_SIZE, f);
    if (ferror(f) || !feof(f)) {
        fprintf(stderr, "invalid memory image\n");
        exit(1);
    }
    fclose(f);
    uint32_t hash = UINT32_C(2166136261);
    for (size_t j = 0; j < n; j++)
        hash = (hash ^ s->mem[j]) * UINT32_C(16777619);
    if (n != IMAGE_SIZE || hash != IMAGE_HASH) {
        fprintf(stderr, "memory image does not belong to this generated program\n");
        exit(2);
    }
    s->original_image = malloc(n);
    if (!s->original_image) {
        perror("original image");
        exit(1);
    }
    memcpy(s->original_image, s->mem, n);
    s->image_size = n;
    if (root && chdir(root)) {
        perror(root);
        exit(1);
    }
    s->ip = entry;
    s->r[ESP] = stack;
    s->flags = 2;
    s->heap = 0x200000;
    for (unsigned j = 0; j < 6; j++)
        s->seg[j] = 0x10;
    s->seg[ES] = 0x24;
    s->seg[GS] = 0;
    s->bases[0x24 >> 3] = 0x90000;
    s->bases[0x30 >> 3] = 0x91000;
    s->dta = 0x90080;
    wr(s, 0x9002c, 0x30, 16);
    char cmd[128];
    size_t len = 0;
    cmd[0] = 0;
    for (int j = first; j < argc; j++) {
        size_t k = strlen(argv[j]);
        if (len + k + 1 > 126) {
            fprintf(stderr, "DOS command tail exceeds126 bytes\n");
            exit(2);
        }
        cmd[len++] = ' ';
        memcpy(cmd + len, argv[j], k);
        len += k;
    }
    cmd[len] = 0;
    s->mem[0x90080] = (uint8_t)len;
    memcpy(s->mem + 0x90081, cmd, len);
    s->mem[0x90081 + len] = 13;
    const char env[] = "PATH=D:\\;C:\\MCC43\0TMP=D:\\\0TEMP=D:\\\0MRI_68K_TMP=D:\\\0MRI_68K_BIN=C:"
                       "\\MCC43\0NO87=1\0\0\1\0";
    memcpy(s->mem + 0x91000, env, sizeof(env) - 1);
    size_t pn = strlen(program) + 1;
    bounds(s, 0x91000 + sizeof(env) - 1, (unsigned)pn);
    memcpy(s->mem + 0x91000 + sizeof(env) - 1, program, pn);
    s->files[0] = stdin;
    s->files[1] = stdout;
    s->files[2] = stderr;
    s->fp_control = 0x37f;
    const char *t = getenv("X86_TRACE");
    s->trace = t && atoi(t);
    t = getenv("X86_LIMIT");
    s->limit = t ? strtoull(t, NULL, 0) : UINT64_C(500000000);
    t = getenv("X86_WATCH");
    s->watch = t ? (uint32_t)strtoul(t, NULL, 0) : UINT32_MAX;
    t = getenv("X86_WATCH_MEM");
    s->watch_mem = t ? (uint32_t)strtoul(t, NULL, 0) : 0;
}
static int finish_cpu(CPU *s) {
    if (s->find_directory)
        closedir(s->find_directory);
    for (unsigned j = 3; j < 256; j++)
        if (s->files[j])
            fclose(s->files[j]);
    fprintf(stderr, "guest exit=%d instructions=%llu\n", s->status, (unsigned long long)s->steps);
    free(s->original_image);
    free(s->mem);
    return s->status;
}

static void far_transfer(CPU *s, uint32_t selector, uint32_t offset) {
    s->seg[CS] = (uint16_t)selector;
    if (!s->bases[(selector >> 3) & 8191]) {
        char reason[100];
        snprintf(reason, sizeof(reason), "unmapped far target %04x:%04x", selector, offset);
        fail(s, reason);
    }
    s->ip = sb(s, CS) + offset;
}
