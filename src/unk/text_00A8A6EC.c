#include "types.h"

extern u8 data_00c06cb0;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00beba00;

void func_00a8a6ec(void)
{
    func_004f643c(&data_00c06cb0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8a72c(void)
{
    func_004f643c(&data_00beba00, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
