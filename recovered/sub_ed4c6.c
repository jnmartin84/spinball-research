extern unsigned char collision_object_hits[];
extern short collision_object_excluded;
extern short hit_exclusion_timer;
void ShowEventMessage(short message);

void RaiseEventOnHit(short hit_index, short message)
{
    unsigned char *hit;

    if (*(hit = &collision_object_hits[(short)hit_index]) == 1) {
        *hit = 0;
        collision_object_excluded = hit_index;
        hit_exclusion_timer = 24;
        ShowEventMessage(message);
    }
}
