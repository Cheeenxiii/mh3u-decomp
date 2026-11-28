#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c8a8a8;
extern u8 data_00c8d8d0;

void func_00a9a4a0(void)
{
    func_004f643c(&data_00c8a8a8, 9999, 12, 31, 23, 59, 59);
}

void func_00a9a4e0(void)
{
    func_004f643c(&data_00c8d8d0, 9999, 12, 31, 23, 59, 59);
}
