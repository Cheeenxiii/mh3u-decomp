#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beba08;
extern u8 data_00beba70;

void func_00a62adc(void)
{
    func_004f643c(&data_00beba08, 9999, 12, 31, 23, 59, 59);
}

void func_00a62b1c(void)
{
    func_004f643c(&data_00beba70, 9999, 12, 31, 23, 59, 59);
}
