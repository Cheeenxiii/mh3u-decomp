#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c45db8;
extern u8 data_00c461a8;

void func_00a94d58(void)
{
    func_004f643c(&data_00c45db8, 9999, 12, 31, 23, 59, 59);
}

void func_00a94d98(void)
{
    func_004f643c(&data_00c461a8, 9999, 12, 31, 23, 59, 59);
}
