/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0057e268(s32, u8 *, s32, u8 *, s32 *);
extern s32 func_00580784(s32, s32 *, u32);
extern void uIDCommonEquip_initEquip_0034dde0(s32);
extern void uIDCommonEquip_initEquipText(s32);
extern void func_0057efac(s32, s32 *, u32);
extern void func_00359040(s32, u32, s32, s32 *, s32, u32);
extern void resetStatus(s32);

void func_00355144(s32 param_1, u32 param_2, s32 param_3, u8 *param_4,
                   s32 param_5, u8 param_6)
{
    s32 iVar1;
    u32 uVar2;
    s32 aiStack_38[7];

    iVar1 = func_0057e268(param_3, param_4, 0, &param_6, aiStack_38);
    if (iVar1 != 1)
    {
        uVar2 = param_6;
        iVar1 = func_00580784(param_3, aiStack_38, uVar2);
        if (iVar1 != 1)
        {
            if (param_5 == 0)
            {
                uIDCommonEquip_initEquip_0034dde0(param_1);
            }
            else
            {
                uIDCommonEquip_initEquipText(param_1);
            }

            func_0057efac(param_3, aiStack_38, uVar2);
            func_00359040(param_1, param_2, param_3, aiStack_38, param_5, uVar2);
            resetStatus(param_3);
        }
    }
}
