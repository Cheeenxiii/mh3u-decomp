/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0057cc08(s32 param_1, u8 *param_2, u8 *param_3)
{
    *param_2 = 0;
    *param_3 = 0;
    switch (param_1) {
    case 0:
        *param_2 = 0;
        return 1;
    case 1:
        *param_2 = 1;
        break;
    case 2:
        *param_2 = 2;
        break;
    case 3:
        *param_2 = 1;
        *param_3 = 2;
        return 1;
    case 4:
        *param_2 = 2;
        *param_3 = 2;
        return 1;
    case 5:
        *param_2 = 1;
        *param_3 = 3;
        return 1;
    case 6:
        *param_2 = 2;
        *param_3 = 3;
        return 1;
    default:
        return 0;
    }
    *param_3 = 1;
    return 1;
}
