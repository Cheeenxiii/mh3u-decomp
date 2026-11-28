#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c2e948;
extern u8 data_00c31000;
extern u8 data_00c40490;

void func_00a8d6d4(void)
{
    func_004f643c(&data_00c2e948, 9999, 12, 31, 23, 59, 59);
}

void func_00a8d714(void)
{
    func_004f643c(&data_00c31000, 9999, 12, 31, 23, 59, 59);
}

void func_00a8d754(void)
{
    func_004f643c(&data_00c40490, 9999, 12, 31, 23, 59, 59);
}
