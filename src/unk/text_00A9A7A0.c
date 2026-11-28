#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca9f18;
extern u8 data_00c75430;
extern u8 data_00c76540;

void func_00a9a7a0(void)
{
    func_004f643c(&data_00ca9f18, 9999, 12, 31, 23, 59, 59);
}

void func_00a9a7e0(void)
{
    func_004f643c(&data_00c75430, 9999, 12, 31, 23, 59, 59);
}

void func_00a9a820(void)
{
    func_004f643c(&data_00c76540, 9999, 12, 31, 23, 59, 59);
}
