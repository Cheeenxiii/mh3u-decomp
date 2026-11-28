#include "types.h"

extern u8 data_00c9f270;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c9f278;

void func_00a94fe0(void)
{
    func_004f643c(&data_00c9f270, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a95020(void)
{
    func_004f643c(&data_00c9f278, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
