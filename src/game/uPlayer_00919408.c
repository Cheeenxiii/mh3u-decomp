#include "types.h"

s32 uPlayer_resetMotionInterpolation(s32);
s32 uPlayer_isJointNoEqual(s32, s32, s32);

void func_00919408(s32 arg0) {
    if ((uPlayer_isJointNoEqual(arg0, 4, 0x1C) == 0) && (uPlayer_isJointNoEqual(arg0, 4, 0x1D) == 0) && (uPlayer_isJointNoEqual(arg0, 4, 0x1E) == 0) && (uPlayer_isJointNoEqual(arg0, 4, 0x21) == 0) && (uPlayer_isJointNoEqual(arg0, 4, 0x23) == 0) && (uPlayer_isJointNoEqual(arg0, 4, 0x24) == 0) && (uPlayer_isJointNoEqual(arg0, 4, 0x3C) == 0) && (uPlayer_isJointNoEqual(arg0, 4, 0x3F) == 0)) {
        uPlayer_resetMotionInterpolation(arg0);
    }
}
