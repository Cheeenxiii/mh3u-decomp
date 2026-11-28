#include "types.h"

extern u8 data_00beb9f8;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c41b28;
extern u8 data_00c45478;
extern u8 data_00c45938;

void func_00a827b8(void)
{
    func_004f643c(&data_00beb9f8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a827f8(void)
{
    func_004f643c(&data_00c41b28, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a82838(void)
{
    func_004f643c(&data_00c45478, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a82878(void)
{
    func_004f643c(&data_00c45938, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
