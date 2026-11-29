/* Not matching yet: equivalent code, a few instructions differ. */
/* name: attachEquip */
#include "types.h"
#include "game/uIDCommonEquip.h"

void func_003570d0(uIDCommonEquip *self, int param_2, u8 *param_3, int param_4, u8 param_5)
{
    u8 local_3c[8];
    u16 local_34;
    u16 local_32;
    int aiStack_30[8];
    int iVar1;

    local_3c[0] = param_5;
    iVar1 = func_0057e268(param_2, param_3, 0, local_3c, aiStack_30);
    if (iVar1 != 1) {
        local_34 = 0;
        if (param_4 == 0) {
            local_32 = 0;
        } else {
            local_32 = 100;
        }
        iVar1 = func_00580784(param_2, aiStack_30, (u32)local_3c[0]);
        if (iVar1 != 1 && iVar1 != 2) {
            func_0057efac(param_2, aiStack_30, (u32)local_3c[0]);
            if (param_4 == 0) {
                uIDCommonEquip_initEquip_0034dde0(self);
            } else {
                uIDCommonEquip_initEquipText(self);
            }
            uIDCommonEquip_setupEquip(self, param_2, aiStack_30, param_4, &local_34, (u32)local_3c[0]);
            resetStatus(param_2);
        }
    }
}
