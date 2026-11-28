#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ba22b0;
extern u8 data_00caa0f0;

void func_00aa9f64(void)
{
    func_004f643c(&data_00ba22b0, 9999, 12, 31, 23, 59, 59);
}

void func_00aa9fa4(void)
{
    func_004f643c(&data_00caa0f0, 9999, 12, 31, 23, 59, 59);
}
