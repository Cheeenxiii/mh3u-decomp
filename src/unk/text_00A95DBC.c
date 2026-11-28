#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beb668;
extern u8 data_00beb698;
extern u8 data_00beb6a8;

void func_00a95dbc(void)
{
    func_004f643c(&data_00beb668, 9999, 12, 31, 23, 59, 59);
}

void func_00a95dfc(void)
{
    func_004f643c(&data_00beb698, 9999, 12, 31, 23, 59, 59);
}

void func_00a95e3c(void)
{
    func_004f643c(&data_00beb6a8, 9999, 12, 31, 23, 59, 59);
}
