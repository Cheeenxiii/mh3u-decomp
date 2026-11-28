#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c44010;
extern u8 data_00c45db0;
extern u8 data_00c45dc8;
extern u8 data_00c45e18;
extern u8 data_00c46198;

void func_00a98218(void)
{
    func_004f643c(&data_00c44010, 9999, 12, 31, 23, 59, 59);
}

void func_00a98258(void)
{
    func_004f643c(&data_00c45db0, 9999, 12, 31, 23, 59, 59);
}

void func_00a98298(void)
{
    func_004f643c(&data_00c45dc8, 9999, 12, 31, 23, 59, 59);
}

void func_00a982d8(void)
{
    func_004f643c(&data_00c45e18, 9999, 12, 31, 23, 59, 59);
}

void func_00a98318(void)
{
    func_004f643c(&data_00c46198, 9999, 12, 31, 23, 59, 59);
}
