#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c44f90;
extern u8 data_00c44f98;
extern u8 data_00c44fa8;

void func_00a8e9d8(void)
{
    func_004f643c(&data_00c44f90, 9999, 12, 31, 23, 59, 59);
}

void func_00a8ea18(void)
{
    func_004f643c(&data_00c44f98, 9999, 12, 31, 23, 59, 59);
}

void func_00a8ea58(void)
{
    func_004f643c(&data_00c44fa8, 9999, 12, 31, 23, 59, 59);
}
