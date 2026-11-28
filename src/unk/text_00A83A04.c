#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca8600;
extern u8 data_00ca9f40;
extern u8 data_00ca9f48;

void func_00a83a04(void)
{
    func_004f643c(&data_00ca8600, 9999, 12, 31, 23, 59, 59);
}

void func_00a83a44(void)
{
    func_004f643c(&data_00ca9f40, 9999, 12, 31, 23, 59, 59);
}

void func_00a83a84(void)
{
    func_004f643c(&data_00ca9f48, 9999, 12, 31, 23, 59, 59);
}
