#include "types.h"
extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00cb8fb0;
void func_00a5f688(void)
{
    func_004f643c(&data_00cb8fb0, 9999, 12, 31, 23, 59, 59);
}
