#include "types.h"

extern u8 data_00bffc10;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00bfff80;
extern u8 data_00c00098;
extern u8 data_00c06b18;
extern u8 data_00c06b28;
extern u8 data_00c06b30;
extern u8 data_00c06b40;
extern u8 data_00c06c98;
extern u8 data_00c06cc8;

void func_00a822f8(void)
{
    func_004f643c(&data_00bffc10, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a82338(void)
{
    func_004f643c(&data_00bfff80, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a82378(void)
{
    func_004f643c(&data_00c00098, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a823b8(void)
{
    func_004f643c(&data_00c06b18, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a823f8(void)
{
    func_004f643c(&data_00c06b28, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a82438(void)
{
    func_004f643c(&data_00c06b30, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a82478(void)
{
    func_004f643c(&data_00c06b40, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a824b8(void)
{
    func_004f643c(&data_00c06c98, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a824f8(void)
{
    func_004f643c(&data_00c06cc8, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
