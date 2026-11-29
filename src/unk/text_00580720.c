#include "types.h"
#include "ptr.h"

typedef int s32; typedef unsigned char u8; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { u8 pad[0x3b0]; u8 w; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
typedef struct { u8 type; u8 p; u16 f2; } E;
typedef struct { u8 pad[6]; u8 f6; } Q;
extern P(void) data_00c40738;
extern Q *func_00892ffc(void *, E *);

s32 func_00580720(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r1 = arg0 & 0x20;
    if (arg0 & 1) {
        temp_r0 = arg0 & 2;
        if (temp_r1 != 0) {
            if (temp_r0 != 0) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 2;
            }
            return var_r0_3;
        }
        if (temp_r0 != 0) {
            var_r0_2 = 3;
        } else {
            var_r0_2 = 4;
        }
        return var_r0_2;
    }
    temp_r0_2 = arg0 & 2;
    if (temp_r1 != 0) {
        if (temp_r0_2 != 0) {
            var_r0 = 5;
        } else {
            var_r0 = 6;
        }
        return var_r0;
    }
    if (temp_r0_2 != 0) {
        return 7;
    }
    return 8;
}

s32 func_00580784(Self *self, E **pe, u32 flags) {
    s32 r = 0;
    D *d = self->d;
    E *e = *pe;
    if (d == 0 || e == 0) r = 1;
    else if (e->f2 == 0) r = 2;
    else if (e->type == 0xc) r = 1;
    else if (flags & 1) {
        switch (e->type) {
        case 1: case 2: case 3: case 4: case 5: case 6:
            if (flags & 8) {
                Q *q = func_00892ffc(data_00c40738, e);
                if (q) {
                    if (d->w == 0xd || d->w == 0xb || d->w == 0x11) { if (!(q->f6 & 8)) r = 6; }
                    else { if (!(q->f6 & 4)) r = 7; }
                }
            }
            break;
        case 0xb: case 0xd:
            if ((flags & 8) && d->w != 0xd && d->w != 0xb && d->w != 0x11) r = 9;
            break;
        case 7: case 8: case 9: case 10: case 0xe: case 0xf:
            if (flags & 8) {
                if (d->w == 0xd || d->w == 0xb || d->w == 0x11) r = 8;
            }
            break;
        }
    } else {
        switch (e->type) {
        case 1: case 2: case 3: case 4: case 5: case 6:
            break;
        case 7: case 8: case 9: case 10:
            break;
        case 0xb: case 0xd:
            if (d->w != 0xd && d->w != 0xb && d->w != 0x11) r = 3;
            break;
        }
    }
    return r;
}
