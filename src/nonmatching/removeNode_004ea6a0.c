/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 removeNode_004ea854(u8 *, s32 *);

void removeNode_004ea6a0(s32 arg0, s32 arg1) {
    s32 sp4;
    u8 *sp8;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;

    temp_r1 = (u8 *)arg1 - 0x10;
    temp_r0 = (u8 *)arg0 + 0x24;
    sp4 = (s32)(temp_r1 - ((u32)(*(u16 *)(temp_r1 + 2)) << 0x11 >> 0x19));
    sp8 = temp_r1 + 0x10 + (*(s32 *)(temp_r1 + 4));
    temp_r2 = *(u8 **)(temp_r1 + 8);
    temp_r1_2 = *(u8 **)(temp_r1 + 0xC);
    if (temp_r2 == NULL) {
        *(u8 **)(temp_r0 + 8) = temp_r1_2;
    } else {
        *(u8 **)(temp_r2 + 0xC) = temp_r1_2;
    }
    if (temp_r1_2 == NULL) {
        *(u8 **)(temp_r0 + 0xC) = temp_r2;
    } else {
        *(u8 **)(temp_r1_2 + 8) = temp_r2;
    }
    removeNode_004ea854(temp_r0, &sp4);
}
