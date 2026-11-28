#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c88630;
extern u8 data_00c90520;

void func_00aa7588(void)
{
    func_004f643c(&data_00c88630, 9999, 12, 31, 23, 59, 59);
}

void func_00aa75c8(void)
{
    func_004f643c(&data_00c90520, 9999, 12, 31, 23, 59, 59);
}
