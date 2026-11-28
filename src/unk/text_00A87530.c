#include "types.h"

extern u8 data_00beb690;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00beb6a0;
extern u8 data_00beb6b8;

void func_00a87530(void)
{
    func_004f643c(&data_00beb690, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a87570(void)
{
    func_004f643c(&data_00beb6a0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a875b0(void)
{
    func_004f643c(&data_00beb6b8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
