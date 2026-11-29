#include "types.h"
#include "ptr.h"

/* name: calcRank */
s32 func_00893008(s32, u8, u16);
u8 *func_0089537c(s32, u8 *);
typedef unsigned int u32; typedef int s32;
typedef struct G G;
typedef s32 FnF8c(G *, s32, s32);
typedef struct { P(void) pad[35]; FPTR(FnF8c) f8c; } Vt;
struct G { P(Vt) vt; };
extern P(G) data_00c406a0;

s32 calcRank(s32 arg0, u8 *arg1, s32 arg2) {
    s32 rank;
    s32 value;
    u8 *entry;

    if (arg1[0] == 6) {
        return 0;
    }

    func_00893008(arg0, arg1[0], *(u16 *)(arg1 + 2));
    entry = func_0089537c(arg0, arg1);

    rank = 0;
    if (arg2 == 0xFF) {
        value = arg1[1] + 1;
    } else {
        value = arg2 + 1;
    }

    if (entry != NULL && value > (s32)entry[3]) {
        if (value <= (s32)entry[4]) {
            rank = 1;
        } else if (value <= (s32)entry[5]) {
            rank = 2;
        } else if (value <= (s32)entry[6]) {
            rank = 3;
        } else if (value <= (s32)entry[7]) {
            rank = 4;
        } else if (value <= (s32)entry[8]) {
            rank = 5;
        }
    }

    return rank;
}

s32 convertWeaponTypeId(void *self, u32 t, s32 x)
{
    s32 r = -1;
    switch (t) {
    case 1: r = 0x15; break;
    case 2: r = 0x16; break;
    case 3: r = 0x17; break;
    case 4: r = 0x18; break;
    case 5: r = 0x14; break;
    case 6: r = 0x19; break;
    case 7: r = 0x8; break;
    case 8: r = 0x9; break;
    case 9: r = 0xa; break;
    case 10: r = 0xd; break;
    case 13: r = 0xf; break;
    case 11: r = 0xe; break;
    case 14: r = 0xb; break;
    case 15: r = 0xc; break;
    case 16: r = 0x10; break;
    case 17: r = 0x12; break;
    case 18: r = 0x11; break;
    case 19: r = 0x13; break;
    }
    return CALL_FPTR(data_00c406a0->vt->f8c)(data_00c406a0, r, x);
}
