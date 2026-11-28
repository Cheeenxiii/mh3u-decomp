#include "types.h"

extern u8 data_00c76e60;
extern void func_004f643c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u8 data_00c76f58;
extern u8 data_00c79b58;

void func_00a83374(void)
{
    func_004f643c(&data_00c76e60, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a833b4(void)
{
    func_004f643c(&data_00c76f58, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}

void func_00a833f4(void)
{
    func_004f643c(&data_00c79b58, 0x270f, 0xc, 0x1f, 0x17, 0x3b, 0x3b);
}
