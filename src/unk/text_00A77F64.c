#include "types.h"

extern u8 data_00cb8fb8;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00ca9f58;

void func_00a77f64(void)
{
    func_004f643c(&data_00cb8fb8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a77fa4(void)
{
    func_004f643c(&data_00ca9f58, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
