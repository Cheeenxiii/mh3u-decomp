/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00194c68(s32, u32);
s32 func_00578d98(u8 *, s32);

void func_003e25e0(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u32 temp_r6;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = (*(void **)((u8 *)(arg0) + 4));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(void **)((u8 *)(temp_r0) + 0x30));
        if (temp_r0_2 != NULL) {
            temp_r6 = (*(u32 *)((u8 *)(temp_r0_2) + 0xF8));
            var_r4 = 0;
            if (temp_r6 > 0U) {
                do {
                    temp_r0_3 = func_00194c68((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x30)), var_r4);
                    temp_r1 = (*(s32 *)((u8 *)(arg0) + 8));
                    if ((temp_r1 < 0) || (temp_r1 == ((u32) ((*(s32 *)((u8 *)(temp_r0_3) + 0x18)) * 2) >> 0x18))) {
                        func_00578d98(temp_r0_3, arg1);
                    }
                    var_r4 += 1;
                } while (var_r4 < temp_r6);
            }
        }
    }
}
