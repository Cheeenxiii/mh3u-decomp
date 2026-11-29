/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uIDLobbyTop_vf16 (.L536f1c). */

u8 *uIDLobbyTop_vf16(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x6C0));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x6C0)) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x6C0)) = NULL;
        }
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x6C4));
    if (temp_r0_2 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x6C4)) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
            (*(s32 *)((u8 *)((arg0 + 0x400)) + 0x2C4)) = 0;
        }
    }
    return arg0;
}
