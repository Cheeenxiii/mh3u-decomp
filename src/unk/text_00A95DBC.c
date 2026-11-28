#include "types.h"

extern u8 data_00beb668;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00beb698;
extern u8 data_00beb6a8;

void func_00a95dbc(void)
{
    func_004f643c(&data_00beb668, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a95dfc(void)
{
    func_004f643c(&data_00beb698, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a95e3c(void)
{
    func_004f643c(&data_00beb6a8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
