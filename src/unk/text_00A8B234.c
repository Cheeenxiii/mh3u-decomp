#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c45598;
extern u8 data_00c45828;
extern u8 data_00c45830;

void func_00a8b234(void)
{
    func_004f643c(&data_00c45598, 9999, 12, 31, 23, 59, 59);
}

void func_00a8b274(void)
{
    func_004f643c(&data_00c45828, 9999, 12, 31, 23, 59, 59);
}

void func_00a8b2b4(void)
{
    func_004f643c(&data_00c45830, 9999, 12, 31, 23, 59, 59);
}
