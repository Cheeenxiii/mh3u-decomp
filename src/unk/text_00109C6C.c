#include "types.h"
#include "ptr.h"

extern s8 data_00cb62f4[];
extern s32 data_00ca8bf8;

s32 func_00109c6c(void)
{
    return data_00cb62f4[1];
}

u8 func_00109c7c(void) {
    return (LD(u8, &data_00ca8bf8, 0xE));
}
