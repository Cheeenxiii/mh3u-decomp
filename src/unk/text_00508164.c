// armcc build 791, flag set 5, unit nonmatching/resetState_00508164.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0010cbb4();
s32 func_00508520(s32, u8 *);

void resetState_00508164(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_00508520(func_0010cbb4(), arg0);
    temp_r0 = LD(s32, arg0, 8);
    if (!(temp_r0 & 0x70)) {
        LD(s32, arg0, 8) = -1;
    } else {
        if (!(temp_r0 & 0x20)) {
            LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 0));
        }
        LD(s32, arg0, 8) = (s32) (temp_r0 & 7);
    }
    LD(s32, arg0, 0x18) = (s32) (LD(s32, arg0, 0x18) & 7);
    if (LD(s32, arg0, 0) == 0) {
        LD(s32, arg0, 8) = -1;
    }
    if (LD(s32, arg0, 4) == 0) {
        LD(s32, arg0, 8) = -1;
    }
    temp_r0_2 = LD(s32, arg0, 0x10);
    if (temp_r0_2 == 0) {
        LD(s32, arg0, 0x18) = -1;
    }
    LD(s32, arg0, 0x14) = temp_r0_2;
}
