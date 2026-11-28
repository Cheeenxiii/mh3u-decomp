/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **findNode_00322818(s32, s32 **);
extern s32 data_00b52fb8;

void func_003213b0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *sp8;
    s32 spC;
    void **temp_r0;

    spC = (*(s32 *)((u8 *)(arg1) + 4));
    sp8 = &data_00b52fb8;
    temp_r0 = findNode_00322818(arg0, &sp8);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32, s32, s32, s32))((u8 *)(*temp_r0) + 0x58))(temp_r0, arg2, arg3, arg4, 1);
    }
}
