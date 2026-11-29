/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkConditionAndCall */
#include "types.h"

extern int FUN_00a3a9c0(int, int, int);
extern int FUN_008eb3e4(int, int);

int func_00256f1c(int param_1, int param_2, int param_3)
{
    int result;

    if (param_3 == 0)
    {
        if (!FUN_00a3a9c0(param_2, 6, 0x3e))
            return 0;
        result = FUN_008eb3e4(param_2, 0);
    }
    else if (param_3 == 1)
    {
        if (!FUN_00a3a9c0(param_2, 6, 0x3e))
            return 0;
        result = FUN_008eb3e4(param_2, 2);
    }
    else if (param_3 == 2)
    {
        if (!FUN_00a3a9c0(param_2, 6, 0x3e))
            return 0;
        result = FUN_008eb3e4(param_2, 0);
    }
    else if (param_3 == 3)
    {
        if (!FUN_00a3a9c0(param_2, 6, 0x36))
            return 0;
        return 1;
    }
    else
    {
        return 0;
    }

    if (result == 0)
        return 0;
    return 1;
}
