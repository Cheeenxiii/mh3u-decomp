#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c06918;
extern u8 data_00c43a80;

void func_00aa7c74(void)
{
    func_004f643c(&data_00c06918, 9999, 12, 31, 23, 59, 59);
}

void func_00aa7cb4(void)
{
    func_004f643c(&data_00c43a80, 9999, 12, 31, 23, 59, 59);
}
