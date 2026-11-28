#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00b85688;
extern u8 data_00b85690;
extern u8 data_00b856a0;

void func_00a78080(void)
{
    func_004f643c(&data_00b85688, 9999, 12, 31, 23, 59, 59);
}

void func_00a780c0(void)
{
    func_004f643c(&data_00b85690, 9999, 12, 31, 23, 59, 59);
}

void func_00a78100(void)
{
    func_004f643c(&data_00b856a0, 9999, 12, 31, 23, 59, 59);
}
