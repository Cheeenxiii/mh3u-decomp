#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c179e0;
extern u8 data_00bfff38;
extern u8 data_00c00110;
extern u8 data_00c069c8;
extern u8 data_00beba20;

void func_00a94b7c(void)
{
    func_004f643c(&data_00c179e0, 9999, 12, 31, 23, 59, 59);
}

void func_00a94bbc(void)
{
    func_004f643c(&data_00bfff38, 9999, 12, 31, 23, 59, 59);
}

void func_00a94bfc(void)
{
    func_004f643c(&data_00c00110, 9999, 12, 31, 23, 59, 59);
}

void func_00a94c3c(void)
{
    func_004f643c(&data_00c069c8, 9999, 12, 31, 23, 59, 59);
}

void func_00a94c7c(void)
{
    func_004f643c(&data_00beba20, 9999, 12, 31, 23, 59, 59);
}
