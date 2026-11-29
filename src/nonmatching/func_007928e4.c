/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "game/uEm032.h"
#include "types.h"

extern void func_008310f0(uEm032 *this);
extern void func_0082fe88(uEm032 *this, s32 arg1);
extern s32 uEm034_calcHomingPos(uEm032 *this, s32 arg1, s32 arg2);
extern void func_00828e24(uEm032 *this);
extern void addVelocityToPosition_0082cee4(uEm032 *this, u32 *arg1);
extern void addForce(uEm032 *this, u32 *arg1);
extern f32 DAT_00792af0;

void func_007928e4(uEm032 *this, s32 param_2)
{
    void *pVar;
    s32 state;
    s32 motionResult;

    func_008310f0(this);

    pVar = *(void **)((u8 *)this + 0x1A48);
    state = *(u8 *)((u8 *)pVar + 5);

    if (state == 0)
    {
        *(u8 *)((u8 *)pVar + 5) = 1;
        func_0082fe88(this, 2);
    }

    if (state == 1)
    {
        s32 arg2;
        u8 subState = *(u8 *)((u8 *)pVar + 10);

        if (subState == 0 || subState == 5)
        {
            arg2 = 0x5B;
        }
        else
        {
            arg2 = 0x100;
        }

        motionResult = uEm034_calcHomingPos(this, 0, arg2);

        if (motionResult != 0)
        {
            switch (param_2)
            {
            case 0:
            case 2:
                *(u8 *)((u8 *)pVar + 5) = state + 1;
                break;
            case 1:
            case 3:
            case 4:
                func_00828e24(this);
                break;
            }
        }

        addVelocityToPosition_0082cee4(this, (u32 *)((u8 *)pVar + 0x80));
        return;
    }

    if (state != 2)
    {
        return;
    }

    if (DAT_00792af0 < *(f32 *)((u8 *)pVar + 0x268))
    {
        addForce(this, (u32 *)((u8 *)pVar + 0x80));
        return;
    }

    func_00828e24(this);
}
