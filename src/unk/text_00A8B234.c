#include "types.h"

extern u8 data_00c45598;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c45828;
extern u8 data_00c45830;

void func_00a8b234(void)
{
    func_004f643c(&data_00c45598, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8b274(void)
{
    func_004f643c(&data_00c45828, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8b2b4(void)
{
    func_004f643c(&data_00c45830, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
