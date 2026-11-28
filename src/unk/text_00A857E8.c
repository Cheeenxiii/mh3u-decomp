#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00bffc08;
extern u8 data_00bffdb0;
extern u8 data_00c068e8;
extern u8 data_00c072e8;

void func_00a857e8(void)
{
    func_004f643c(&data_00bffc08, 9999, 12, 31, 23, 59, 59);
}

void func_00a85828(void)
{
    func_004f643c(&data_00bffdb0, 9999, 12, 31, 23, 59, 59);
}

void func_00a85868(void)
{
    func_004f643c(&data_00c068e8, 9999, 12, 31, 23, 59, 59);
}

void func_00a858a8(void)
{
    func_004f643c(&data_00c072e8, 9999, 12, 31, 23, 59, 59);
}
