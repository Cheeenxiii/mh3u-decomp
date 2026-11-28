/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097e030();

void uShell047_vf18(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x484));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x484)) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            (*(s32 *)((u8 *)((arg0 + 0x400)) + 0x84)) = 0;
        }
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x480)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x480)) = 0;
    }
}
