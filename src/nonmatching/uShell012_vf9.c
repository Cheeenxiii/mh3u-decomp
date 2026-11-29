/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateShell */
#include "game/uShell012.h"

extern void uShell_vf9(uShell *);
extern void FUN_0086e4ac(int);
extern int FUN_005aef38(int, int, int);
extern void FUN_00829950(int *, int, int *, int);
extern void FUN_0086e750(int);
extern void FUN_009deea4(int *);
extern void FUN_009888d4(int, int *);
extern int *DAT_009de9b4;

void uShell012_vf9(uShell012 *this)
{
    int *pField30;
    int *pField10;
    int iVar1;
    float fVar3;
    float fVar4;

    uShell_vf9((uShell *)this);
    pField30 = *(int **)&this->base.base.mUnitParam;
    switch (*(unsigned char *)(pField30 + 0)) {
    case 0:
    case 1:
    case 2:
    case 3:
        pField10 = *(int **)(pField30 + 4);
        if ((pField10 != 0) && ((pField10[1] & 7) == 2 || (pField10[1] & 7) == 1)) {
            FUN_0086e4ac((int)this);
            iVar1 = FUN_005aef38(pField30[5], 9, 0);
            if (iVar1 != 0) {
                FUN_00829950(pField10, 0x3d, pField30 + 12, -1);
            }
            fVar4 = *(float *)(pField30 + 5);
            fVar3 = fVar4 - **(float **)(pField30 + 7);
            *(float *)(pField30 + 5) = fVar3;
            *(float *)(pField30 + 6) = fVar4;
            if ((int)fVar3 <= 0) {
                *(unsigned char *)(pField30 + 1) = 0;
                FUN_0086e750((int)this);
            }
        }
        (**(void (**)(uShell012 *))(*(int *)this + 0x40))(this);
        break;
    case 4:
    case 5:
        FUN_009deea4((int *)this);
        break;
    }
    FUN_009888d4(*DAT_009de9b4, pField30 + 42);
}
