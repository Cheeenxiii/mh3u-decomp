#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ba2bd0;
extern u8 data_00ba2bd8;
extern u8 data_00beb6c8;

void func_00aa77ac(void)
{
    func_004f643c(&data_00ba2bd0, 9999, 12, 31, 23, 59, 59);
}

void func_00aa77ec(void)
{
    func_004f643c(&data_00ba2bd8, 9999, 12, 31, 23, 59, 59);
}

void func_00aa782c(void)
{
    func_004f643c(&data_00beb6c8, 9999, 12, 31, 23, 59, 59);
}
