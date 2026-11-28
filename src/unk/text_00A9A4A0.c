#include "types.h"

extern u8 data_00c8a8a8;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c8d8d0;

void func_00a9a4a0(void)
{
    func_004f643c(&data_00c8a8a8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a9a4e0(void)
{
    func_004f643c(&data_00c8d8d0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
