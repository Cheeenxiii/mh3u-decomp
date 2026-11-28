/* Not matching yet: equivalent code, a few instructions differ. */
/* name: clearEffects */
#include "types.h"

void func_0097e030(s32 arg0);
extern s32 data_00cbf3a8;

void func_00885570(s32 arg0) {
    s32 var_r5;
    u32 var_r4_2;
    u8 *var_r4;
    s32 *ptr;

    var_r5 = 0;
    var_r4 = (u8 *)arg0 + 0x50;
    do {
        if (*(s32 *)(var_r4 + 0x18) != 0) {
            func_0097e030(*(s32 *)(var_r4 + 0x18));
            *(s32 *)(var_r4 + 0x18) = 0;
        }
        if (*(s32 *)(var_r4 + 0x1C) != 0) {
            func_0097e030(*(s32 *)(var_r4 + 0x1C));
            *(s32 *)(var_r4 + 0x1C) = 0;
        }
        var_r5 += 1;
        var_r4 += 0x20;
    } while (var_r5 < 4);
    ptr = &data_00cbf3a8;
    var_r4_2 = 0;
    do {
        if (ptr[var_r4_2] != 0) {
            func_0097e030(ptr[var_r4_2]);
            ptr[var_r4_2] = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0x51U);
}
