#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c76e60;
extern u8 data_00c76f58;
extern u8 data_00c79b58;

void func_00a83374(void)
{
    func_004f643c(&data_00c76e60, 9999, 12, 31, 23, 59, 59);
}

void func_00a833b4(void)
{
    func_004f643c(&data_00c76f58, 9999, 12, 31, 23, 59, 59);
}

void func_00a833f4(void)
{
    func_004f643c(&data_00c79b58, 9999, 12, 31, 23, 59, 59);
}
