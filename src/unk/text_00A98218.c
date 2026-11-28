#include "types.h"

extern u8 data_00c44010;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c45db0;
extern u8 data_00c45dc8;
extern u8 data_00c45e18;
extern u8 data_00c46198;

void func_00a98218(void)
{
    func_004f643c(&data_00c44010, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a98258(void)
{
    func_004f643c(&data_00c45db0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a98298(void)
{
    func_004f643c(&data_00c45dc8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a982d8(void)
{
    func_004f643c(&data_00c45e18, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a98318(void)
{
    func_004f643c(&data_00c46198, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
