/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm025.h"

/* updateState */
void func_006af24c(uEm025 *this, int param_2)
{
    int iVar3;
    char cVar1;
    unsigned short uVar2;
    float fVar4;
    float fVar5;

    if (param_2 == 1) {
        func_00833af4(this);
    }
    iVar3 = *(int *)((char *)this + 0x1a48);
    cVar1 = *(char *)(iVar3 + 5);
    if (cVar1 == 0) {
        *(char *)(iVar3 + 5) = 1;
        func_0082fe88(this, 0);
        return;
    }
    if (cVar1 != 1) {
        return;
    }
    uVar2 = func_0083cbf4(this);
    if (uVar2 == 0) {
        iVar3 = *(int *)((char *)this + 0x1a48);
        fVar4 = *(float *)(iVar3 + 0x28);
        fVar5 = **(float **)(iVar3 + 0x30);
        *(float *)(iVar3 + 0x2c) = fVar4;
        *(float *)(iVar3 + 0x28) = fVar4 - fVar5;
        if ((int)fVar4 > 0) {
            return;
        }
    }
    func_0082d1cc(this);
}
