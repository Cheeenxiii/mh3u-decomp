#include "types.h"
#include "game/uIDCommonEquip.h"

/* name: setFromString */
void uIDCommonEquip_setFromString(uIDCommonEquip *this, int param_2, unsigned char *param_3, int param_4, int param_5, unsigned char param_6)
{
    int aiStack_30[6];
    unsigned char auStack_18[8];
    int iVar1;

    iVar1 = func_0057e268(param_2, param_3, param_4, &param_6, aiStack_30);
    if (iVar1 != 1) {
        iVar1 = func_00580784(param_2, aiStack_30, (unsigned int)param_6);
        if (iVar1 != 1 && iVar1 != 2) {
            func_0057efac(param_2, aiStack_30, (unsigned int)param_6);
            if (param_5 == 0) {
                uIDCommonEquip_initEquip_0034dde0(this);
            } else {
                uIDCommonEquip_initEquipText(this);
            }
            func_00355bac(this, param_2, aiStack_30, param_5, auStack_18, (unsigned int)param_6);
            resetStatus(param_2, param_6);
        }
    }
}
