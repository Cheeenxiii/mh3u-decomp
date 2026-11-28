/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findNode_0031fe28(s32, s32 **);
extern s32 data_00b52fb8;

s32 func_00320d64(s32 arg0, u8 *arg1) {
    s32 *sp0;
    s32 sp4;
    void **temp_r0;
    u8 *temp_r0_2;

    sp4 = (*(s32 *)((u8 *)(arg1) + 4));
    sp0 = &data_00b52fb8;
    temp_r0_2 = findNode_0031fe28(arg0, &sp0);
    if (temp_r0_2 != NULL) {
        temp_r0 = (*(void ***)((u8 *)(temp_r0_2) + 0xD0));
        if (temp_r0 != NULL) {
            return (*(s32 (**)())((u8 *)(*temp_r0) + 0xB0))();
        }
    }
    return 0;
}
