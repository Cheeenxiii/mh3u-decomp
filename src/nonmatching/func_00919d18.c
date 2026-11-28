/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s8 func_008cc504(u8 *, u16);
s32 func_008edd20(u8 *);
s32 func_00a39894(u8 *);

void func_00919d18(u8 *arg0) {
    s8 var_r0;
    u8 *temp_r0;
    u8 *var_r1;
    u8 *temp_r5;

    temp_r5 = arg0 + 0xC00;
    temp_r5 = temp_r5 + 0x15C;
    if (func_00a39894(arg0) != 0) {
        if (func_008edd20(arg0) == 0) {
            var_r1 = (*(u8 **)(arg0 + 0xD5C));
            var_r0 = 0;
        } else {
            temp_r0 = (*(u8 **)(arg0 + 0xD5C));
            var_r0 = func_008cc504(arg0, *(u16 *)(temp_r0 + ((*(u8 *)(temp_r0 + 0xAF9)) * 4) + 0x4D0));
            var_r1 = (*(u8 **)(temp_r5));
        }
        (*(s8 *)(var_r1 + 0x455)) = var_r0;
    }
}
