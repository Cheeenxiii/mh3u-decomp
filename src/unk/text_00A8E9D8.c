#include "types.h"

extern u8 data_00c44f90;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c44f98;
extern u8 data_00c44fa8;

void func_00a8e9d8(void)
{
    func_004f643c(&data_00c44f90, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8ea18(void)
{
    func_004f643c(&data_00c44f98, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a8ea58(void)
{
    func_004f643c(&data_00c44fa8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
