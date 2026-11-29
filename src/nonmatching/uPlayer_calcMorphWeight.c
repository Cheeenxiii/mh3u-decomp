/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcMorphWeight */
#include "types.h"
#include "game/uPlayer.h"

extern s32 func_00a39894(uPlayer *);
extern s32 uPlayer_isTargetJoint(uPlayer *, s32);
extern s32 uPlayer_isValidJointNo(uPlayer *, s32);
extern void func_00a39e6c(uPlayer *, s32);

void uPlayer_calcMorphWeight(uPlayer *this, s32 param_2, s32 param_3)
{
    s32 iVar1;
    s32 r4;
    f32 s16;

    iVar1 = func_00a39894(this);
    if (iVar1 == 0) {
        return;
    }
    s16 = (f32)param_2;
    r4 = 0;
    iVar1 = uPlayer_isTargetJoint(this, 0xbc);
    if (iVar1 != 0) {
        r4 = 2;
    } else {
        iVar1 = uPlayer_isTargetJoint(this, 0xbb);
        if (iVar1 != 0) {
            r4 = 1;
        } else {
            iVar1 = uPlayer_isTargetJoint(this, 0xbd);
            if (iVar1 != 0) {
                r4 = -1;
            } else {
                iVar1 = uPlayer_isTargetJoint(this, 0xbe);
                if (iVar1 != 0) {
                    r4 = -2;
                }
            }
        }
    }
    iVar1 = uPlayer_isValidJointNo(this, 4);
    if (iVar1 != 0) {
        r4 = r4 + 1;
    }
    if (r4 >= 2) {
        s16 = s16 * 0.0f;
    } else if (r4 == 1) {
        s16 = s16 * 2.0f;
    } else if (r4 == -1) {
        s16 = s16 * 0.3f;
    } else if (r4 <= -2) {
        s16 = s16 * 0.1f;
    }
    func_00a39e6c(this, param_3);
}
