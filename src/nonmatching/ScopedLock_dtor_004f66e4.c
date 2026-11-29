/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 releaseRef_004efe10();
extern s32 data_00b71174;
extern s32 data_00cb9094;

u8 *ScopedLock_dtor_004f66e4(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71174;
    if ((*(u8 *)((u8 *)(arg0) + 4)) != 0) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 8));
        if (((*(u8 *)((u8 *)(temp_r0) + 0x2C)) == 2) || (((*(u8 *)((u8 *)(temp_r0) + 0x2C)) == 1) && (temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x28)), (temp_r1 != 0)) && !(temp_r1 & ~data_00cb9094))) {
            releaseRef_004efe10();
        }
        (*(u8 *)((u8 *)(arg0) + 4)) = 0U;
    }
    return arg0;
}
