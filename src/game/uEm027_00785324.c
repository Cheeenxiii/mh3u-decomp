#include "types.h"

void func_0097e030(s32 arg0);
void uEm027_vf46(u8 *self) {
    s32 *pf1;
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r4;

    temp_r0 = (*(s32 *)((u8 *)(self) + 0x1F80));
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        (*(s32 *)((u8 *)(self) + 0x1F80)) = 0;
    }
    temp_r4 = self + 0x1C00;
    pf1 = (s32 *)((u8 *)(temp_r4) + 0x384);
    temp_r0_2 = (*pf1);
    if (temp_r0_2 != 0) {
        func_0097e030(temp_r0_2);
        (*pf1) = 0;
    }
}
