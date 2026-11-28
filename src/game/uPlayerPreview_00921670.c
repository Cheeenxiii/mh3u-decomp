#include "types.h"

s32 func_005a24d8(s32, u8 *, s32, u32, s32);
extern s32 data_00c43a88;

void uPlayerPreview_setPartsVisible(u8 *arg0) {
    u32 var_r4;
    u32 var_r4_2;

    if (*(*(u8 **)((u8 *)(arg0) + 0xD5C)) != 0) {
        var_r4 = 0;
        do {
            if (*((*(u8 **)((u8 *)(arg0) + 0xD5C)) + ((var_r4 * 0xB0) + 0xED8)) != 0) {
                func_005a24d8(data_00c43a88, arg0, 1, var_r4, 5);
            }
            var_r4 += 1;
        } while (var_r4 < 4U);
        var_r4_2 = 4;
        do {
            if (*((*(u8 **)((u8 *)(arg0) + 0xD5C)) + ((var_r4_2 * 0xB0) + 0xED8)) != 0) {
                func_005a24d8(data_00c43a88, arg0, 1, var_r4_2, 4);
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 8U);
    }
}
