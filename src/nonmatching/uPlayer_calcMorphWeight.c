/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calcMorphWeight */
#include "game/uPlayer.h"
#include "types.h"

extern s32 func_00a39894(uPlayer *this);
extern s32 uPlayer_isTargetJoint(uPlayer *this, s32 jointNo);
extern void uPlayer_isValidJointNo(uPlayer *this, s32 arg1);
extern void func_00a39e6c(uPlayer *this, s32 arg1);

void uPlayer_calcMorphWeight(uPlayer *this, s32 param_2, s32 param_3)
{
    s32 r4;
    s32 r5;
    f32 s16;

    if (func_00a39894(this) == 0)
    {
        return;
    }

    s16 = (f32)param_2;
    r5 = param_3;
    r4 = 0;

    if (uPlayer_isTargetJoint(this, 0xBC) == 0)
    {
        if (uPlayer_isTargetJoint(this, 0xBB) == 0)
        {
            if (uPlayer_isTargetJoint(this, 0xBD) == 0)
            {
                uPlayer_isTargetJoint(this, 0xBE);
            }
        }
    }

    uPlayer_isValidJointNo(this, 4);

    if (uPlayer_isTargetJoint(this, 0xBC) != 0)
    {
        r4 += 1;
    }

    if (r4 >= 2)
    {
        s16 = s16 * 1.0f;
    }
    else if (r4 == 1)
    {
        s16 = s16 * 0.5f;
    }
    else if (r4 == 0)
    {
        s16 = s16 * 0.25f;
    }
    else if (r4 <= -1)
    {
        s16 = s16 * 0.125f;
    }

    func_00a39e6c(this, r5);
}
