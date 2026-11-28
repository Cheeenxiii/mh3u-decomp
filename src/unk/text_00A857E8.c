#include "types.h"

extern u8 data_00bffc08;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00bffdb0;
extern u8 data_00c068e8;
extern u8 data_00c072e8;

void func_00a857e8(void)
{
    func_004f643c(&data_00bffc08, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a85828(void)
{
    func_004f643c(&data_00bffdb0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a85868(void)
{
    func_004f643c(&data_00c068e8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a858a8(void)
{
    func_004f643c(&data_00c072e8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
