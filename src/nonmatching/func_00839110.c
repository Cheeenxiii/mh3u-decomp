/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005bd8cc(s32, s32);
u8 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

s32 func_00839110(s32 arg0, s32 arg1) {
    u8 *var_r4;
    u8 var_r0;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    var_r4 = (*(u8 **)((u8 *)(func_00a33b50(data_00c1bff8, (*(u8 *)((u8 *)(temp_r0) + 3)), (*(u8 *)((u8 *)(temp_r0) + 0xA)))) + 0x64));
    if (func_005bd8cc(data_00c1bff8, arg1) != 0x25) {
        if (var_r4 != NULL) {
            var_r0 = *var_r4;
            if (var_r0 != 0) {
loop_5:
                if (var_r0 == arg1) {
                    /* Duplicate return node #6. Try simplifying control flow for better match */
                    return 1;
                }
                var_r4 += 1;
                var_r0 = *var_r4;
                if (var_r0 == 0) {
                    /* Duplicate return node #8. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_5;
            }
        }
        return 0;
    }
    return 1;
}
