/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDCommonEquip.h"

/* name: updateEquip */

extern s32 FUN_0057e268(s32, u8 *, s32, u8 *, s32 *);
extern s32 FUN_00580784(s32, s32 *, u8);
extern void FUN_0057efac(s32, s32 *, u8);
extern void FUN_0034dde0(uIDCommonEquip *);
extern void FUN_0034dd74(uIDCommonEquip *);
extern void FUN_00352104(uIDCommonEquip *, u8 *, u8);
extern void FUN_0035da6c(uIDCommonEquip *, s32, s32 *, u32, u8, s16 *);
extern void FUN_0057ec44(s32);

void func_00355a90(uIDCommonEquip *this, s32 param_2, u8 *param_3,
                   u32 param_4, u8 param_5)
{
    s32 aiStack_38[6];
    u8 local_20[4];
    s16 local_1c = 0;
    s16 local_1a = param_4 != 0 ? 100 : 0;
    s32 result;

    local_20[0] = param_5;
    result = FUN_0057e268(param_2, param_3, 0, local_20, aiStack_38);
    if (result != 1)
    {
        result = FUN_00580784(param_2, aiStack_38, local_20[0]);
        if (result != 1)
        {
            if (result == 2)
            {
                if (param_4 == 0)
                {
                    FUN_0034dde0(this);
                }
                else
                {
                    FUN_0034dd74(this);
                }
                FUN_00352104(this, param_3, param_4 & 0xff);
                return;
            }

            FUN_0057efac(param_2, aiStack_38, local_20[0]);
            if (param_4 == 0)
            {
                FUN_0034dde0(this);
            }
            else
            {
                FUN_0034dd74(this);
            }
            FUN_0035da6c(this, param_2, aiStack_38, param_4,
                         local_20[0], &local_1c);
            FUN_0057ec44(param_2);
        }
    }
}
