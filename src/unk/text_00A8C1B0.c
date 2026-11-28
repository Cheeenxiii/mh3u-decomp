#include "types.h"

extern u8 data_00c7d210;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c842a8;
extern u8 data_00c930f0;

void func_00a8c1b0(void)
{
    func_004f643c(&data_00c7d210, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8c1f0(void)
{
    func_004f643c(&data_00c842a8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8c230(void)
{
    func_004f643c(&data_00c930f0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
