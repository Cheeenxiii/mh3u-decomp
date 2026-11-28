#include "types.h"

extern u8 data_00c06b20;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c06cb8;
extern u8 data_00c06cc0;

void func_00a8d834(void)
{
    func_004f643c(&data_00c06b20, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8d874(void)
{
    func_004f643c(&data_00c06cb8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8d8b4(void)
{
    func_004f643c(&data_00c06cc0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
