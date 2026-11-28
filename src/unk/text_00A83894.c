#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca9d88;
extern u8 data_00ca9d90;

void func_00a83894(void)
{
    func_004f643c(&data_00ca9d88, 9999, 12, 31, 23, 59, 59);
}

void func_00a838d4(void)
{
    func_004f643c(&data_00ca9d90, 9999, 12, 31, 23, 59, 59);
}
