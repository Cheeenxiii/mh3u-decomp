#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beb690;
extern u8 data_00beb6a0;
extern u8 data_00beb6b8;

void func_00a87530(void)
{
    func_004f643c(&data_00beb690, 9999, 12, 31, 23, 59, 59);
}

void func_00a87570(void)
{
    func_004f643c(&data_00beb6a0, 9999, 12, 31, 23, 59, 59);
}

void func_00a875b0(void)
{
    func_004f643c(&data_00beb6b8, 9999, 12, 31, 23, 59, 59);
}
