#include "types.h"

s32 cSwing_vf4(s32, s32);
s32 uModel_vf4();

void uSwingJointModel_vf4(s32 arg0, s32 arg1) {
    uModel_vf4();
    cSwing_vf4(arg0 + 0xC60, arg1);
}
