/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00000000_86f18c();
extern void func_00000000_107720();
extern void func_00000000_10560c();
extern u32 func_00000000_10560c_ret();
extern u32 *func_00000000_86f18c_ret();
extern u32 *func_00000000_107720_ret();

void func_009d9d64(void)
{
    u8 *r4;
    u32 *r0;
    u32 *r1;
    u32 r2;
    u32 r3;
    u32 ip;
    u32 i;
    u32 *base;

    func_00000000_86f18c();
    r0 = func_00000000_86f18c_ret();
    r1 = (u32 *)0x00000000;
    r3 = 4;
    r2 = 0xc;
    *r0 = (u32)r1;
    r0 = (u32 *)((u8 *)r0 + 0x434);
    r1 = (u32 *)0x00000000;
    func_00000000_107720();
    r0 = (u32 *)((u8 *)r0 - 4);
    r4 = (u8 *)((u8 *)r0 - 0x430);
    *(f32 *)(r0 + 0x44) = 0.0f;
    r1 = (u32 *)0x98;
    *(u32 *)((u8 *)r0 + 0x98) = (u32)r0;
    func_00000000_10560c();
    r1 = (u32 *)0x00000000;
    r0 = (u32 *)0;
    *(u32 *)(r4 + 0x4cc) = 0;
    *(u32 *)(r4 + 0x4d0) = 0;
    r0 = (u32 *)*r1;
    r1 = (u32 *)*(u32 *)((u8 *)r0 + 0x3c8);
    *(u32 *)(r4 + 0x424) = (u32)r1;
    r0 = (u32 *)*(u32 *)((u8 *)r0 + 0x450);
    r1 = (u32 *)(r4 + 0x420);
    *(u32 *)(r4 + 0x428) = (u32)r0;
    r0 = (u32 *)0;
    r2 = *(u32 *)(r4 + 0x4c8);
    for (i = 0; i < 4; i++) {
        ip = i + i * 1;
        ip = r3 + ip * 4;
        r2 = r2 + ip;
        *(u32 *)(r2 + 8) = (u32)r1;
    }
    r0 = (u32 *)r4;
}
