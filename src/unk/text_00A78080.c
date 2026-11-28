#include "types.h"

extern u8 data_00b85688;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00b85690;
extern u8 data_00b856a0;

void func_00a78080(void)
{
    func_004f643c(&data_00b85688, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a780c0(void)
{
    func_004f643c(&data_00b85690, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a78100(void)
{
    func_004f643c(&data_00b856a0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
