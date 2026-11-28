#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c728b8;
extern u8 data_00c728c0;

void func_00a770cc(void)
{
    func_004f643c(&data_00c728b8, 9999, 12, 31, 23, 59, 59);
}

void func_00a7710c(void)
{
    func_004f643c(&data_00c728c0, 9999, 12, 31, 23, 59, 59);
}
