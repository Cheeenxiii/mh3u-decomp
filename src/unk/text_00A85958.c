#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beb9e8;
extern u8 data_00beba18;

void func_00a85958(void)
{
    func_004f643c(&data_00beb9e8, 9999, 12, 31, 23, 59, 59);
}

void func_00a85998(void)
{
    func_004f643c(&data_00beba18, 9999, 12, 31, 23, 59, 59);
}
