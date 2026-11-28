#include "types.h"

extern u8 data_00c2e948;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c31000;
extern u8 data_00c40490;

void func_00a8d6d4(void)
{
    func_004f643c(&data_00c2e948, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8d714(void)
{
    func_004f643c(&data_00c31000, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8d754(void)
{
    func_004f643c(&data_00c40490, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
