/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "game/uEm032.h"

extern void func_008310f0(uEm032 *this);
extern void uEm032_updateRevTimer(uEm032 *this);
extern u16 func_0083cbf4(uEm032 *this);
extern void func_0082fe88(uEm032 *this, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_00828e24(uEm032 *this);

void func_0074fb14(uEm032 *this)
{
    func_008310f0(this);
    uEm032_updateRevTimer(this);

    if (this->base.fBattleModeChangeTimer == 0.0f)
    {
        this->base.fBattleModeChangeTimer = 1.0f;
        func_0082fe88(this, 2, 1, 0x14, 0);
    }
    else if (this->base.fBattleModeChangeTimer == 1.0f)
    {
        if (func_0083cbf4(this) != 0)
        {
            func_00828e24(this);
        }
    }
}
