/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkMotionState */
#include "types.h"

extern u8 uPlayer_isJointNoEqual(int, int, int);
extern void func_008eb3e4(s32 arg0, s32 arg1);

int func_00256f1c(int param_1, int param_2, int param_3)
{
    int iVar2;

    if (param_3 == 0) {
        if (!uPlayer_isJointNoEqual(param_2, 6, 0x3e)) {
            return 0;
        }
        func_008eb3e4(param_2, 0);
        iVar2 = 0;
    }
    else if (param_3 == 1) {
        if (!uPlayer_isJointNoEqual(param_2, 6, 0x3e)) {
            return 0;
        }
        func_008eb3e4(param_2, 2);
        iVar2 = 0;
    }
    else if (param_3 == 2) {
        if (!uPlayer_isJointNoEqual(param_2, 6, 0x3e)) {
            return 0;
        }
        func_008eb3e4(param_2, 0);
        iVar2 = 0;
    }
    else {
        if (param_3 != 3) {
            return 0;
        }
        if (uPlayer_isJointNoEqual(param_2, 6, 0x36)) {
            return 1;
        }
        return 0;
    }
    if (iVar2 == 0) {
        return 0;
    }
    return 1;
}
