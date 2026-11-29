#include "types.h"
#include "ptr.h"

s32 setString_00535ba4(u8 *, s32, s32);
s32 uID_vf53();
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void uIDCommonMixlist_vf53(u8 *arg0) {
    uID_vf53();
    setString_00535ba4(arg0, LD(s32, arg0, 0x248), VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 3, 0x171));
    setString_00535ba4(arg0, LD(s32, arg0, 0x244), VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 3, 0x173));
}
