#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c45800;
extern u8 data_00c461b0;

void func_00a85b5c(void)
{
    func_004f643c(&data_00c45800, 9999, 12, 31, 23, 59, 59);
}

void func_00a85b9c(void)
{
    func_004f643c(&data_00c461b0, 9999, 12, 31, 23, 59, 59);
}
