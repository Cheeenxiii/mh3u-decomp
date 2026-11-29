#include "types.h"

typedef int s32;
void func_00999c48();
s32 func_0099a050(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0099d4e4(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c43360;

s32 func_005de0f0(void *self, s32 k)
{
    switch (k) {
    case 7: case 8: case 9: case 10: case 0xe: case 0xf: case 0x10: case 0x12:
        return 1;
    case 0xb: case 0xd:
        return 2;
    case 1: case 2: case 3: case 4: case 5:
        return 3;
    case 6:
        return 4;
    case 0x13:
        return 6;
    case 0x11:
        return 7;
    }
    return 0;
}

void func_005de184(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0099d4e4(data_00c43360, data_00c43360 + 0x18, arg2);
    if (temp_r0 > 0) {
        if (temp_r0 >= arg3) {
            func_00999c48((u8 *) data_00c43360, data_00c43360 + 0x18, arg2, (s32) (s16) arg3, /* extra? */ 1);
        } else {
            func_00999c48((u8 *) data_00c43360, data_00c43360 + 0x18, arg2, (s32) (s16) temp_r0, /* extra? */ 1);
            goto block_5;
        }
    } else {
block_5:
        if ((arg4 == 1) && (arg3 != 0)) {
            func_0099a050((u8 *) data_00c43360, arg2, arg3, (s32) &sp4);
        }
    }
}
