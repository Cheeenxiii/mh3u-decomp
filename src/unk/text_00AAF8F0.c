#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c461b8;
extern u8 data_00c462a8;
extern u8 data_00c442d8;

void func_00aaf8f0(void)
{
    func_004f643c(&data_00c461b8, 9999, 12, 31, 23, 59, 59);
}

void func_00aaf930(void)
{
    func_004f643c(&data_00c462a8, 9999, 12, 31, 23, 59, 59);
}

void func_00aaf970(void)
{
    func_004f643c(&data_00c442d8, 9999, 12, 31, 23, 59, 59);
}
