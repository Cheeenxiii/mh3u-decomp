#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c75480;
extern u8 data_00c763d8;

void func_00aae94c(void)
{
    func_004f643c(&data_00c75480, 9999, 12, 31, 23, 59, 59);
}

void func_00aae98c(void)
{
    func_004f643c(&data_00c763d8, 9999, 12, 31, 23, 59, 59);
}
