/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateAnimation */
#include "types.h"

extern s32 data_00d951cc;

void func_004f077c(u8 *arg0) {
    s32 (*var_r1)();
    s32 temp_r0;
    u8 *temp_r1;

    do {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x30))(arg0);
        if ((*(u8 *)((u8 *)(arg0) + 0x1D)) != 4) {
            break;
        }
        temp_r1 = arg0 + 0x44;
        temp_r0 = data_00d951cc;
        if (!(temp_r0 & 1)) {
            var_r1 = (*(s32 (**)())((u8 *)(temp_r1) + 4));
        } else {
            var_r1 = *(s32 (**)())(*(u8 **)(arg0 + (temp_r0 >> 1)) + (*(s32 *)((u8 *)(temp_r1) + 4)));
        }
        var_r1();
        (*(s32 *)((u8 *)(arg0) + 0x40)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x40)) + 1);
    } while ((*(u8 *)((u8 *)(arg0) + 0x1D)) == 4);
}
