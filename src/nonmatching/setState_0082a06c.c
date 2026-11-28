/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setActionState */
#include "types.h"

s32 func_00827d54(s32, s8, s8, s32);
s32 func_008412cc(s32);

void setState_0082a06c(s32 arg0, s8 arg1, s8 arg2) {
    u8 *temp_r3;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    if ((*(u8 *)((u8 *)((*(void **)(temp_r4))) + 0xDF)) != 0xB) {
        func_008412cc(arg0);
        temp_r3 = (*(void **)(temp_r4));
        if ((*(u8 *)((u8 *)(temp_r3) + 0xEF)) != 1) {
            (*(s8 *)((u8 *)(temp_r3) + 0xE3)) = 1;
            (*(s8 *)((u8 *)((*(void **)(temp_r4))) + 0xE4)) = arg1;
            (*(s8 *)((u8 *)((*(void **)(temp_r4))) + 0xE5)) = arg2;
        } else {
            func_00827d54(arg0, arg1, arg2, 5);
            (*(s8 *)((u8 *)((*(void **)(temp_r4))) + 0xEE)) = 1;
        }
    }
}
