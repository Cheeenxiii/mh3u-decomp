/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getArrayElement */
#include "types.h"

int func_003ea1f0(int param_1, int param_2, int param_3)
{
    int *base_ptr;
    int index;
    int result;

    base_ptr = (int *)(param_1 + 0x64);
    if (*base_ptr == 0)
    {
        return 0;
    }

    index = *(int *)(param_1 + 0x60) - param_2;
    if (index < 0)
    {
        return 0;
    }

    result = *base_ptr + index * 0x4C;
    if (param_3 == 0)
    {
        return *(int *)(result + 8);
    }
    else if (param_3 <= 0xF)
    {
        return *(int *)(result + param_3 * 4 + 8);
    }

    return 0;
}
