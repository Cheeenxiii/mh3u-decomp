#include "types.h"

extern u8 data_00ba2bd0;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00ba2bd8;
extern u8 data_00beb6c8;

void func_00aa77ac(void)
{
    func_004f643c(&data_00ba2bd0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00aa77ec(void)
{
    func_004f643c(&data_00ba2bd8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00aa782c(void)
{
    func_004f643c(&data_00beb6c8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
