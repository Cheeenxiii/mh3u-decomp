#include "types.h"

extern u8 *data_00beb840[2];

u8 func_00322b84(u32 param_1, u32 param_2)
{
    if (param_1 < 2 && param_2 < 0xd5)
        return data_00beb840[param_1][param_2];
    return 0;
}
