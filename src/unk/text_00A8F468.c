#include "types.h"

extern u8 data_00c7aec8;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c7d168;

void func_00a8f468(void)
{
    func_004f643c(&data_00c7aec8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8f4a8(void)
{
    func_004f643c(&data_00c7d168, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
