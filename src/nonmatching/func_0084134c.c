/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00827d54(s32, s32, s32, s32);
s32 func_008412cc(s32);

void func_0084134c(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r5;
    u8 *temp_r4;

    temp_r5 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r5 + 0x248;
    if ((*(u8 *)((u8 *)(*(void **)temp_r4) + 0xDF)) != 0xB) {
        func_008412cc(arg0);
        func_008412cc(arg0);
        func_00827d54(arg0, arg1, arg2, 1);
        (*(s8 *)((u8 *)(*(void **)temp_r4) + 0xEE)) = 1;
    }
}
