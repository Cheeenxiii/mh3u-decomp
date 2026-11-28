#include "types.h"

extern u8 data_00c728b8;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c728c0;

void func_00a770cc(void)
{
    func_004f643c(&data_00c728b8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a7710c(void)
{
    func_004f643c(&data_00c728c0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
