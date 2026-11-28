#include "types.h"

extern s8 data_00cb62f4[];
extern s32 data_00ca8bf8;

s32 func_00109c6c(void)
{
    return (s32)data_00cb62f4[1];
}

u8 func_00109c7c(void) {
    return (*(u8 *)((u8 *)(&data_00ca8bf8) + 0xE));
}

void func_00109c8c(s8 arg0) {
    (*(s8 *)((u8 *)(&data_00ca8bf8) + 0xE)) = arg0;
}

s8 func_00109c9c(void) {
    return (*(s8 *)((u8 *)(&data_00ca8bf8) + 0xC));
}
