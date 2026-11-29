#include "types.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void func_003874d0(u8 *arg0) {
    s32 temp_r1;

    if ((*(u8 **)((u8 *)(arg0) + 0x2A8)) != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x2BC));
        if (temp_r1 != 0) {
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, temp_r1, 1);
        }
        uIDCockpitItem_setId((*(u8 **)((u8 *)(arg0) + 0x2A8)), 0, 0);
    }
    (*(s8 *)((u8 *)(arg0) + 0x320)) = 1;
}
