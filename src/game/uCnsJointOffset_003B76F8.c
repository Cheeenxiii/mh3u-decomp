#include "types.h"
#include "ptr.h"

s32 uCnsHoming_clearTarget(u8 *arg0);
s32 uCnsGroup_addCns(u8 *, s32, s32);
typedef s32 VFn1C(u8 *);

void func_003b76f8(u8 *self) {
    uCnsHoming_clearTarget(self);
}

void uCnsJointOffset_vf24(u8 *arg0) {
    uCnsGroup_addCns(arg0, VCALL(arg0, 0x1C, VFn1C)(arg0), LD(s32, arg0, 0xA0));
}
