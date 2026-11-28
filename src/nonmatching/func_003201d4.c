/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findNode_0031fe28(s32, s32 **);
extern s32 data_00b52fb8;

void func_003201d4(s32 arg0, u8 *arg1) {
    s32 *sp0;
    s32 sp4;
    void **temp_r0_2;
    u8 *temp_r0;

    sp4 = (*(s32 *)((u8 *)(arg1) + 4));
    sp0 = &data_00b52fb8;
    temp_r0 = findNode_0031fe28(arg0, &sp0);
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(void ***)((u8 *)(temp_r0) + 0xD0));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0_2) + 0xC4))();
        }
    }
}
