/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/rQuestData.h"

/* updateQuestData */
void func_0015bad8(rQuestData* this, int param_2, int param_3, int* param_4)
{
    int iVar1;
    int* local_28;
    int iVar3;
    int* piVar2;
    int** vt;

    for (iVar1 = 0; iVar1 < 5; iVar1++) {
        local_28 = 0;
        if (*((unsigned char*)this + 0x92a) == 0) {
            piVar2 = (int*)(param_3 + iVar1 * 8 + 4);
            if (*piVar2 != 0) {
                MtString_dtor(&local_28);
                local_28 = (int*)*piVar2;
                if (local_28 != 0) {
                    increment(local_28);
                }
            }
            if (local_28 == 0) {
                iVar3 = 0;
            } else {
                iVar3 = local_28[1];
            }
        } else {
            setString_0093a748(&local_28, *(unsigned int**)(param_2 + iVar1 * 4));
            if (local_28 == 0) {
                iVar3 = 0;
            } else {
                iVar3 = local_28[1];
            }
        }

        vt = (int**)param_4;
        ((void (*)(int*, int))vt[0][3])(param_4, iVar3);

        piVar2 = local_28;
        if (local_28 != 0) {
            piVar2 = local_28 + 2;
        }
        if (local_28 == 0) {
            piVar2 = 0;
        }

        ((void (*)(int*, int*, int))vt[0][10])(param_4, piVar2, iVar3);

        MtString_dtor(&local_28);
    }
}
