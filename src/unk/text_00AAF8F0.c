#include "types.h"

extern u8 data_00c461b8;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c462a8;
extern u8 data_00c442d8;

void func_00aaf8f0(void)
{
    func_004f643c(&data_00c461b8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00aaf930(void)
{
    func_004f643c(&data_00c462a8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00aaf970(void)
{
    func_004f643c(&data_00c442d8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
