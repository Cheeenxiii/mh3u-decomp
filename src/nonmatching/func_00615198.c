/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00257f00(s32, s32);
s32 func_005f09f8(u8 *, u8, u8 *, s32 *);
extern s32 data_00c3b9cc;

void func_00615198(u8 *arg0, u8 *arg1) {
    u8 sp0;
    s32 sp4;
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x4D1A));
    if (temp_r1 == 7) {
        func_005f09f8(arg0, temp_r1, &sp0, &sp4);
        if ((s32) (*((*(s16 *)((u8 *)(arg1) + 0xCA)) + (arg1 + 0xB3)) - sp0) >= 4) {
            func_00257f00(data_00c3b9cc, 4);
        } else {
            func_00257f00(data_00c3b9cc, 3);
        }
    }
}
