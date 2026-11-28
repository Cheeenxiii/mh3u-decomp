#include "types.h"

extern u8 data_00c179e0;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00bfff38;
extern u8 data_00c00110;
extern u8 data_00c069c8;
extern u8 data_00beba20;

void func_00a94b7c(void)
{
    func_004f643c(&data_00c179e0, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a94bbc(void)
{
    func_004f643c(&data_00bfff38, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a94bfc(void)
{
    func_004f643c(&data_00c00110, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a94c3c(void)
{
    func_004f643c(&data_00c069c8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a94c7c(void)
{
    func_004f643c(&data_00beba20, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
