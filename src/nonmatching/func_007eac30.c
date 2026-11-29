/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm066.h"

/* updateEm066 */
void func_007eac30(uEm066 *this, int param_2)
{
    int *piVar3;
    int iVar2;
    unsigned char uVar1;

    piVar3 = (int *)((char *)this + 0x1A48);
    iVar2 = *piVar3;
    if (*(char *)(iVar2 + 5) == 0) {
        *(unsigned char *)(iVar2 + 5) = 1;
        func_0082fe88((int)this, 0);
        uEm066_applyDamage((int)this, 0, 0, 0, 0);
        return;
    }
    if (*(char *)(iVar2 + 5) == 1) {
        if (*(unsigned char *)(iVar2 + 0xde) > 1) {
            func_0083cbfc((int)this);
        }
        iVar2 = func_0082d430(this, 0);
        if (iVar2 != 0) {
            if (param_2 != 0) {
                if (param_2 == 1) {
                    iVar2 = *piVar3;
                    uVar1 = 7;
                } else {
                    if (param_2 != 2) goto LAB;
                    iVar2 = *piVar3;
                    uVar1 = 4;
                }
                *(unsigned char *)(iVar2 + 0xde) = uVar1;
            }
        LAB:
            func_0082d1cc((int)this);
            return;
        }
    }
    return;
}
