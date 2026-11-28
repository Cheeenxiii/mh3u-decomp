/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 removeFromList(u8 *, s32 **, s32);
s32 lock_00872e5c();
s32 release_00872edc(u8 *);
void func_0097e030(s32);
extern s32 data_00b52fb8;

void releaseEffect_008918c8(u8 *arg0) {
    s32 *sp0;
    s32 sp4;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r5 = arg0 + 0x7C00;
    if ((temp_r5 + 0x148) != 0) {
        lock_00872e5c();
        sp0 = &data_00b52fb8;
        sp4 = (*(s32 *)((u8 *)(arg0) + 0x7944));
        removeFromList(arg0 + 0x50, &sp0, 1);
        temp_r5_2 = temp_r5 + 0x4548;
        if ((*(s32 *)((u8 *)(temp_r5_2) + 0x2A8)) != 0) {
            func_0097e030(0);
            (*(s32 *)((u8 *)(temp_r5_2) + 0x2A8)) = 0;
        }
        release_00872edc(arg0);
    }
}
