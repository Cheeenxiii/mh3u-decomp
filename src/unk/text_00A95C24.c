#include "types.h"

extern u8 data_00ca9d98;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00b85678;
extern u8 data_00b85680;

void func_00a95c24(void)
{
    func_004f643c(&data_00ca9d98, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a95c64(void)
{
    func_004f643c(&data_00b85678, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a95ca4(void)
{
    func_004f643c(&data_00b85680, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
