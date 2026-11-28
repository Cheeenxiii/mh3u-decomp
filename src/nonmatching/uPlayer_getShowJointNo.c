/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 uPlayer_isTargetJoint(s32, s32);

void uPlayer_getShowJointNo(s32 r0, s32 r1)
{
    s32 r5;
    s32 r4;

    r5 = r0;
    r4 = r1;
    if (r4 > 0)
    {
        if (uPlayer_isTargetJoint(r5, 0x49) == 0)
        {
            if (uPlayer_isTargetJoint(r5, 0x4a) != 0)
            {
                r4 = (s16)(r4 + 0x96);
                uPlayer_isTargetJoint(r5, r4);
            }
        }
    }
}
