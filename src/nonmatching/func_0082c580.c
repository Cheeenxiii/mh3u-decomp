/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkActionCondition */
#include "game/uCharacter.h"

extern s32 FUN_0083bd88(uCharacter *this, u32 flag);
extern s32 FUN_00858714(uCharacter *this);

s32 func_0082c580(uCharacter *this, s32 param_2)
{
    u32 *piVar3;
    f32 fVar1;
    s32 iVar2;

    piVar3 = (u32 *)((u8 *)this + 0x1A48);
    fVar1 = *(f32 *)(*piVar3 + 0x890);
    if (fVar1 <= 0.0f)
    {
        if (param_2 == 10)
        {
            if (FUN_0083bd88(this, 0x20) == 0)
            {
                return 0;
            }
            if (*(u8 *)(*piVar3 + 0xDC) != 0)
            {
                return 0;
            }
            iVar2 = FUN_00858714(this);
            if (iVar2 == 0)
            {
                return 1;
            }
        }
        else if (param_2 == 11)
        {
            if (FUN_0083bd88(this, 0x40) == 0)
            {
                return 0;
            }
            if ((*(u8 *)(*piVar3 + 0xDC) != 0) && (*(u8 *)(*piVar3 + 0xDC) != 2))
            {
                return 0;
            }
            iVar2 = FUN_00858714(this);
            if (iVar2 != 0)
            {
                return 0;
            }
            return 1;
        }
        else
        {
            return 1;
        }
    }
    return 0;
}
