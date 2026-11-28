#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c7d210;
extern u8 data_00c842a8;
extern u8 data_00c930f0;

void func_00a8c1b0(void)
{
    func_004f643c(&data_00c7d210, 9999, 12, 31, 23, 59, 59);
}

void func_00a8c1f0(void)
{
    func_004f643c(&data_00c842a8, 9999, 12, 31, 23, 59, 59);
}

void func_00a8c230(void)
{
    func_004f643c(&data_00c930f0, 9999, 12, 31, 23, 59, 59);
}
