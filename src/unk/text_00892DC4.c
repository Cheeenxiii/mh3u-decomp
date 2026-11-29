#include "types.h"

typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
extern s32 func_0057e230(u8 *, s32);
/* name: isFlagClear */
extern s32 data_00c42554;
typedef struct {
    u8 pad0[0x8];
    u8 flag;
} func_00892e5c_struct;

u32 func_00892dc4(void *self, u8 *p) {
    u8 r = 0;
    switch (*p) {
    case 7: case 8: case 9: case 10:
    case 14: case 15: case 16: case 17: case 18: case 19:
        r = *p - 7;
        break;
    case 11: case 13:
        if (func_0057e230(p, 1) == 0) r = *p - 7;
        else if (*p == 13) r = 5;
        else if (*p == 11) r = 13;
        break;
    }
    return r;
}

s32 func_00892e5c(void) {
    func_00892e5c_struct *ptr;

    ptr = (func_00892e5c_struct *)((u8 *)(data_00c42554 + 0x2800 + 0x3D8));
    if (ptr->flag == 0) {
        return 1;
    }
    return 0;
}
