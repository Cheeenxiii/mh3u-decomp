#include "types.h"

extern u8 data_00beba08;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00beba70;

void func_00a62adc(void)
{
    func_004f643c(&data_00beba08, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a62b1c(void)
{
    func_004f643c(&data_00beba70, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
