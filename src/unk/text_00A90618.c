#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca9f30;
extern u8 data_00ca9f50;
extern u8 data_00ca9f60;

void func_00a90618(void)
{
    func_004f643c(&data_00ca9f30, 9999, 12, 31, 23, 59, 59);
}

void func_00a90658(void)
{
    func_004f643c(&data_00ca9f50, 9999, 12, 31, 23, 59, 59);
}

void func_00a90698(void)
{
    func_004f643c(&data_00ca9f60, 9999, 12, 31, 23, 59, 59);
}
