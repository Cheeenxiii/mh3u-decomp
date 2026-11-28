/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 releaseResource(u8 *);
extern s32 data_00b4f3a8;

u8 *MtCtrAllocator_vf0(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4f3a8;
    releaseResource(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x44)) = -1;
    return arg0;
}
