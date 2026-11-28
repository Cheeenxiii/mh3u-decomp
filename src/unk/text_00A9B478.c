#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00bffc30;
extern u8 data_00bffc48;

void func_00a9b478(void)
{
    func_004f643c(&data_00bffc30, 9999, 12, 31, 23, 59, 59);
}

void func_00a9b4b8(void)
{
    func_004f643c(&data_00bffc48, 9999, 12, 31, 23, 59, 59);
}
