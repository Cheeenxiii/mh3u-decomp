#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beb9f8;
extern u8 data_00c41b28;
extern u8 data_00c45478;
extern u8 data_00c45938;

void func_00a827b8(void)
{
    func_004f643c(&data_00beb9f8, 9999, 12, 31, 23, 59, 59);
}

void func_00a827f8(void)
{
    func_004f643c(&data_00c41b28, 9999, 12, 31, 23, 59, 59);
}

void func_00a82838(void)
{
    func_004f643c(&data_00c45478, 9999, 12, 31, 23, 59, 59);
}

void func_00a82878(void)
{
    func_004f643c(&data_00c45938, 9999, 12, 31, 23, 59, 59);
}
