/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDCommonEquip.h"

extern s32 FUN_0057e268(s32, u8 *, s32, u8 *, s32 *);
extern s32 FUN_00580784(s32, s32 *, u32);
extern void FUN_0057efac(s32, s32 *, u32);
extern void FUN_0034dde0(uIDCommonEquip *);
extern void FUN_0034dd74(uIDCommonEquip *);
extern void FUN_00352104(uIDCommonEquip *, u8 *, u32);
extern void FUN_0035da6c(uIDCommonEquip *, s32, s32 *, u32, u32);
extern void FUN_0057ec44(s32);

/* name: updateEquip */
void func_00355978(uIDCommonEquip *this, s32 param_2, u8 *param_3,
                   s32 param_4, u32 param_5, u8 param_6)
{
    s32 iVar1;
    s32 aiStack_30[6];
    u16 local_18;
    u16 local_16;

    local_18 = 0;
    if (param_5 != 0) {
        local_16 = 100;
    } else {
        local_16 = 0;
    }

    iVar1 = FUN_0057e268(param_2, param_3, param_4, &param_6, aiStack_30);
    if ((iVar1 != 1) &&
        (iVar1 = FUN_00580784(param_2, aiStack_30, param_6), iVar1 != 1)) {
        if (iVar1 == 2) {
            if (param_5 == 0) {
                FUN_0034dde0(this);
            } else {
                FUN_0034dd74(this);
            }
            FUN_00352104(this, param_3, param_5 & 0xff);
            return;
        }

        FUN_0057efac(param_2, aiStack_30, param_6);
        if (param_5 == 0) {
            FUN_0034dde0(this);
        } else {
            FUN_0034dd74(this);
        }
        FUN_0035da6c(this, param_2, aiStack_30, param_5, param_6);
        FUN_0057ec44(param_2);
    }
}
