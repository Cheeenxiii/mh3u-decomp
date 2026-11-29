/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtFile_setSize(u8 *arg0, s32 arg1) {
    s32 (*temp_r1)(void **, s32, s32, s32);
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0_2 = *(void ***)(arg0 + 4);
    if (temp_r0_2 == NULL) {
        return -0xC;
    }
    temp_r1 = *(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0_2) + 0x3C);
    temp_r0 = temp_r1(temp_r0_2, arg1, 0, 0);
    if (*(u32 *)(arg0 + 0x11C) >= 4U) {
        return -0xC;
    }
    return temp_r0;
}
