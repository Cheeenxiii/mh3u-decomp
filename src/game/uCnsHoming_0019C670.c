#include "types.h"

s32 uCnsHoming_clearTarget(s32 **);
s32 uCnsJointOffset_dtor_003b78a0(s32 **);
extern s32 uCnsHoming_vftable;

void uCnsHoming_dtor_0019c670(s32 **arg0) {
    *arg0 = &uCnsHoming_vftable;
    uCnsHoming_clearTarget(arg0);
    uCnsJointOffset_dtor_003b78a0(arg0);
}
