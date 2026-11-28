/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00282bc0(void **, s32, s32);
extern s32 data_00d69b08;

void func_0015ba60(s32 arg1, void **arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r4;
    void **temp_r5;

    var_r4 = 0;
    do {
        temp_r0 = (*(s32 (**)(void **))((u8 *)(*arg2) + 0xC))(arg2);
        temp_r5 = *(void ***)((u8 *)(&data_00d69b08) + 0x2C);
        temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r5) + 0x20))(temp_r5, temp_r0 + 1, 0x10);
        *(s32 *)(arg1 + (var_r4 * 4)) = temp_r0_2;
        func_00282bc0(arg2, temp_r0_2, temp_r0);
        temp_r0_3 = *(s32 *)(arg1 + (var_r4 * 4));
        var_r4 += 1;
        *(u8 *)(temp_r0_3 + temp_r0) = 0;
    } while (var_r4 < 5);
}
