// armcc build 791, flag set 5, unit nonmatching/resetState_00508164.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010cbb4();
s32 func_00508520(s32, u8 *);

void resetState_00508164(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_00508520(func_0010cbb4(), arg0);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 8));
    if (!(temp_r0 & 0x70)) {
        (*(s32 *)((u8 *)(arg0) + 8)) = -1;
    } else {
        if (!(temp_r0 & 0x20)) {
            (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg0) + 0));
        }
        (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (temp_r0 & 7);
    }
    (*(s32 *)((u8 *)(arg0) + 0x18)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x18)) & 7);
    if ((*(s32 *)((u8 *)(arg0) + 0)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 8)) = -1;
    }
    if ((*(s32 *)((u8 *)(arg0) + 4)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 8)) = -1;
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x10));
    if (temp_r0_2 == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x18)) = -1;
    }
    (*(s32 *)((u8 *)(arg0) + 0x14)) = temp_r0_2;
}
