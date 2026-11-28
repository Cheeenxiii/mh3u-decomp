#include "types.h"

extern u8 data_00c88630;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c90520;

void func_00aa7588(void)
{
    func_004f643c(&data_00c88630, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00aa75c8(void)
{
    func_004f643c(&data_00c90520, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
