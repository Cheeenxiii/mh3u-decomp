/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0097e030();
s32 uConstraint_vf9();

void uCnsGroup_vf9(u8 *arg0) {
    uConstraint_vf9();
    (*(s8 *)((u8 *)(arg0) + 0x71)) = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x6C)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x68))(arg0);
        if ((*(s32 *)((u8 *)(arg0) + 0x6C)) != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
        }
        if (((*(s32 *)((u8 *)(arg0) + 0x64)) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x54)) != 0)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x60))(arg0);
        }
    }
}
