/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **findNode_00322818(s32, s32 **);
extern s32 data_00b52fb8;

s32 func_0032060c(s32 arg0, u8 *arg1) {
    s32 *sp0;
    s32 sp4;
    void **temp_r0;

    sp4 = (*(s32 *)((u8 *)(arg1) + 4));
    sp0 = &data_00b52fb8;
    temp_r0 = findNode_00322818(arg0, &sp0);
    if ((temp_r0 != NULL) && ((*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x1C))(temp_r0) != 0) && ((*(s32 (**)(void **))((u8 *)(*temp_r0) + 0x44))(temp_r0) != 0)) {
        return 1;
    }
    return 0;
}
