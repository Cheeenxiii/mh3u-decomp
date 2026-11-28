#include "types.h"

extern u8 data_00c45d28;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c45d30;

void func_00aa6ae0(void)
{
    func_004f643c(&data_00c45d28, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00aa6b20(void)
{
    func_004f643c(&data_00c45d30, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
