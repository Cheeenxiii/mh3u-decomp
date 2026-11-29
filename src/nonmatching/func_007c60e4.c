/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void FUN_0083db24(int *);
extern void FUN_0083d18c(int *);
extern void FUN_00843c20(int *);
extern void FUN_00850088(int *);
extern void FUN_0082fe88(int *, int);
extern void FUN_00828828(int *, int, int, int);
extern void FUN_00844a38(int *, int, int);
extern void FUN_008437f4(int *, int, float);
extern int FUN_008438e8(int *, int, int);
extern u16 FUN_0083cbf4(int *);
extern void FUN_0082d1cc(int *);

/* name: updatePlayerState */
void func_007c60e4(int *param_1, int param_2)
{
    int iVar3;
    char cVar1;

    if (param_2 != 0) {
        FUN_0083db24(param_1);
        FUN_0083d18c(param_1);
        FUN_00843c20(param_1);
        FUN_00850088(param_1);
    }

    iVar3 = param_1[0x692];
    cVar1 = *(char *)(iVar3 + 5);

    switch (cVar1) {
    case 0:
        *(char *)(iVar3 + 5) = 1;
        FUN_0082fe88(param_1, 0);
        FUN_00828828(param_1, 0xcd, 4, 0);
        FUN_00844a38(param_1, 0, 0x1d);
        FUN_008437f4(param_1, 0, 0.0f);
        *(char *)((int)param_1 + 0x1e70) = 1;

    case 1:
        if (FUN_008438e8(param_1, 0, 0x40) != 0) {
            iVar3 = param_1[0x692];
            *(char *)(iVar3 + 5) = *(char *)(iVar3 + 5) + 1;
            FUN_00828828(param_1, 0xca, 2, 0);
        }
        break;

    case 2:
        if (FUN_0083cbf4(param_1) != 0) {
            FUN_0082d1cc(param_1);
        }
        break;
    }
}
