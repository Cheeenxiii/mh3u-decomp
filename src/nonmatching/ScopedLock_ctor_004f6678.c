/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 releaseRef();
extern s32 data_00b71174;
extern s32 data_00cb9094;

u8 *ScopedLock_ctor_004f6678(u8 *arg0, u8 *arg1) {
    s32 temp_r1;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71174;
    (*(s8 *)((u8 *)(arg0) + 4)) = 1;
    (*(void **)((u8 *)(arg0) + 8)) = arg1;
    if (((*(u8 *)((u8 *)(arg1) + 0x2C)) == 2) || (((*(u8 *)((u8 *)(arg1) + 0x2C)) == 1) && (temp_r1 = (*(s32 *)((u8 *)(arg1) + 0x28)), (temp_r1 != 0)) && !(temp_r1 & ~data_00cb9094))) {
        releaseRef();
    }
    return arg0;
}
