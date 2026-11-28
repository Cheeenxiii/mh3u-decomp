#include "types.h"

s32 releaseResource(u8 *);
extern s32 data_00b4f3a8;

u8 *MtCtrAllocator_vf0(u8 *arg0) {
    u8 *ret;
    (*(s32 **)(arg0)) = &data_00b4f3a8;
    releaseResource(arg0);
    ret = arg0;
    (*(s32 *)(arg0 + 0x44)) = -1;
    return ret;
}
