#ifndef FIXED_H
#define FIXED_H

/* A 16.16 fixed-point coordinate. */
union FixedPosition {
    long value;
    struct {
        short integer;
        unsigned short fraction;
    } parts;
};

#endif
