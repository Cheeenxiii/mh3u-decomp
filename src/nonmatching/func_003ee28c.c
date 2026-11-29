/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getTransformData */
#include "types.h"

void func_003ee28c(int param_1, int param_2, int param_3, int *param_4)
{
    int iVar1;
    int iVar2;
    int iVar3;

    if (param_2 == 0)
    {
        if (param_3 == 0)
        {
            iVar3 = 6;
        }
        else if (param_3 == 1)
        {
            iVar3 = 7;
        }
        else if (param_3 == 2)
        {
            iVar3 = 8;
        }
        else
        {
            return;
        }
    }
    else if (param_2 == 1)
    {
        if (param_3 == 0)
        {
            iVar3 = 1;
        }
        else if (param_3 == 1)
        {
            iVar3 = 2;
        }
        else if (param_3 == 2)
        {
            iVar3 = 3;
        }
        else if (param_3 == 3)
        {
            iVar3 = 4;
        }
        else if (param_3 == 4)
        {
            iVar3 = 5;
        }
        else
        {
            return;
        }
    }
    else if (param_2 == 2)
    {
        if (param_3 == 0)
        {
            iVar3 = 9;
        }
        else if (param_3 == 1)
        {
            iVar3 = 10;
        }
        else if (param_3 == 2)
        {
            iVar3 = 11;
        }
        else if (param_3 == 3)
        {
            iVar3 = 12;
        }
        else if (param_3 == 4)
        {
            iVar3 = 13;
        }
        else if (param_3 == 5)
        {
            iVar3 = 14;
        }
        else
        {
            return;
        }
    }
    else if (param_2 == 3)
    {
        if (param_3 == 0)
        {
            iVar3 = 15;
        }
        else if (param_3 == 1)
        {
            iVar3 = 16;
        }
        else
        {
            return;
        }
    }
    else
    {
        return;
    }

    iVar1 = *(int *)(param_1 + 0xF8);
    iVar2 = 0;
    if (iVar1 != 0)
    {
        iVar2 = *(int *)(iVar1 + iVar3 * 4);
    }
    if (iVar1 != 0 && iVar2 != 0)
    {
        param_4[0] = *(int *)(iVar2 + 0xA8);
        param_4[1] = *(int *)(iVar2 + 0xAC);
        param_4[2] = *(int *)(iVar2 + 0xB0);
        param_4[3] = *(int *)(iVar2 + 0xB4);
    }
}
