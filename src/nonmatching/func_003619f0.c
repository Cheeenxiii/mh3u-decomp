/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEquip */
#include "types.h"
#include "game/uIDCommonEquip.h"

extern void func_0057efac(int, void *, u32);
extern int func_00580784(int, void *, u32);
extern int func_00357b4c(void *, int, void *, u32, int);
extern void resetStatus(int);

int func_003619f0(uIDCommonEquip *this, int param_2, void *param_3, int param_4, u32 param_5)
{
    int iVar1;

    func_0057efac(param_2, param_3, param_5);
    iVar1 = func_00580784(param_2, param_3, param_5);
    if (iVar1 != 1 && iVar1 != 2) {
        iVar1 = func_00357b4c(this, param_2, param_3, param_5, param_4);
    }
    resetStatus(param_2);
    return iVar1;
}
