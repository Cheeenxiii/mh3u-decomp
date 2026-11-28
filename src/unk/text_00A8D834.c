#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c06b20;
extern u8 data_00c06cb8;
extern u8 data_00c06cc0;

void func_00a8d834(void)
{
    func_004f643c(&data_00c06b20, 9999, 12, 31, 23, 59, 59);
}

void func_00a8d874(void)
{
    func_004f643c(&data_00c06cb8, 9999, 12, 31, 23, 59, 59);
}

void func_00a8d8b4(void)
{
    func_004f643c(&data_00c06cc0, 9999, 12, 31, 23, 59, 59);
}
