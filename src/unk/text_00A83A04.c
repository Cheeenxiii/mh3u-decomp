#include "types.h"

extern u8 data_00ca8600;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00ca9f40;
extern u8 data_00ca9f48;

void func_00a83a04(void)
{
    func_004f643c(&data_00ca8600, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a83a44(void)
{
    func_004f643c(&data_00ca9f40, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a83a84(void)
{
    func_004f643c(&data_00ca9f48, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
