/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setLevelExpAndNotify */
#include "types.h"

extern void FUN_00140a0c(int, int, int);
extern void FUN_0054937c(int *);

void func_001f37d4(int *param_1, int param_2)
{
    int iVar1;

    iVar1 = 0;
    switch (param_2)
    {
    case 1:
        iVar1 = 0x14;
        break;
    case 2:
        iVar1 = 0x28;
        break;
    case 3:
        iVar1 = 0x3c;
        break;
    case 4:
        iVar1 = 0x50;
        break;
    case 5:
        iVar1 = 0x64;
        break;
    case 6:
        iVar1 = 0x6e;
        break;
    case 7:
        iVar1 = 0x78;
        break;
    case 8:
        iVar1 = 0x8c;
        break;
    case 9:
        iVar1 = 0xa0;
        break;
    case 10:
        iVar1 = 0xc8;
        break;
    case 11:
        iVar1 = 0xb4;
        break;
    case 12:
        iVar1 = 0xdc;
        break;
    case 13:
        iVar1 = 0xf0;
        break;
    case 14:
        iVar1 = 0x104;
        break;
    }
    if (param_1[0x7a] != 0)
    {
        FUN_00140a0c(param_1[0x7a], iVar1, 0);
        *(short *)(param_1 + 0x7b) = (short)param_2;
    }
    (**(void (**)(int *, int))(*param_1 + 0x70))(param_1, 1);
    FUN_0054937c(param_1);
}
