/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **func_005285b8(s32, s32);

void sID_vf16(s32 arg0, s32 arg2, s32 arg3) {
    void **temp_r0;
    s32 (*temp_r1)(void **, s32, s32, s32, s32);

    temp_r0 = func_005285b8(arg0, 7);
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 (**)(void **, s32, s32, s32, s32))((u8 *)(*temp_r0) + 0x20));
        temp_r1(temp_r0, 7, arg2, arg3, 7);
    }
}
