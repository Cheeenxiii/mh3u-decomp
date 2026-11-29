/* Not matching yet: equivalent code, a few instructions differ. */
/* name: calculateMultiplier */
#include "types.h"

extern int FUN_008f2878(int, const char *, int);

int func_0091c518(int param_1, const char *param_2, int param_3)
{
    int iVar1;
    int iVar2;
    int r4;
    int r6;

    iVar1 = FUN_008f2878(param_1, param_2, param_3);
    iVar2 = 0;
    if (iVar1 != 0)
    {
        r4 = 1;
        iVar2 = FUN_008f2878(param_1, param_2 + 0x40, 1);
        if (iVar2 != 0)
        {
            r4 = 2;
        }
        iVar2 = FUN_008f2878(param_1, param_2, 1);
        if (iVar2 != 0)
        {
            r4 = r4 + 1;
        }
        iVar2 = FUN_008f2878(param_1, param_2 + 0x10, 1);
        if (iVar2 != 0)
        {
            r4 = r4 + 1;
        }
        iVar2 = FUN_008f2878(param_1, param_2 + 0x20, 1);
        if (iVar2 != 0)
        {
            r4 = r4 + 1;
        }
        iVar2 = FUN_008f2878(param_1, param_2 + 0x30, 1);
        if (iVar2 != 0)
        {
            r4 = r4 + 1;
        }
        iVar2 = FUN_008f2878(param_1, param_2 + 0x50, 1);
        if (iVar2 != 0)
        {
            r4 = r4 + 1;
        }
        iVar2 = FUN_008f2878(param_1, param_2 + 0x60, 1);
        if (iVar2 != 0)
        {
            r4 = r4 + 1;
        }
        r6 = (signed char)iVar1 * (signed char)r4;
        iVar2 = (signed char)r6;
    }
    return iVar2;
}
