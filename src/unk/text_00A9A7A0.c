#include "types.h"

extern u8 data_00ca9f18;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c75430;
extern u8 data_00c76540;

void func_00a9a7a0(void)
{
    func_004f643c(&data_00ca9f18, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a9a7e0(void)
{
    func_004f643c(&data_00c75430, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a9a820(void)
{
    func_004f643c(&data_00c76540, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
