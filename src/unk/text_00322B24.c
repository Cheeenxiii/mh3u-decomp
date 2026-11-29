#include "types.h"
#include "ptr.h"

extern P(u8) data_00beb850[2];
extern P(u8) data_00beb848[2];
extern P(u8) data_00beb838[2];
extern P(u8) data_00beb840[2];

u8 func_00322b24(u32 param_1, u32 param_2)
{
    if (param_1 < 2 && param_2 < 0xd5)
        return data_00beb850[param_1][param_2];
    return 0;
}

u8 func_00322b44(u32 param_1, u32 param_2)
{
    if (param_1 < 2 && param_2 < 0xd5)
        return data_00beb848[param_1][param_2];
    return 0;
}

u8 func_00322b64(u32 param_1, u32 param_2)
{
    if (param_1 < 2 && param_2 < 0xd5)
        return data_00beb838[param_1][param_2];
    return 0;
}

u8 func_00322b84(u32 param_1, u32 param_2)
{
    if (param_1 < 2 && param_2 < 0xd5)
        return data_00beb840[param_1][param_2];
    return 0;
}
