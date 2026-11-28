/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0086f18c(void);
extern void init_005aef80(void);
extern u32 *rGUI_zeroMemory(void);
extern u32 *func_0010560c_ptr;

void func_009f0274(void)
{
    u8 *r4;
    u32 *r1;
    u32 *r2;
    f32 s0;

    func_0086f18c();
    r1 = (u32 *)0x00000000;
    s0 = 0.0f;
    *(u32 *)r1 = 0;
    r1 = (u32 *)((u8 *)r1 + 0x430);
    *(f32 *)((u8 *)r1 + 0x14) = s0;
    *(f32 *)((u8 *)r1 + 0x24) = s0;
    r1 = (u32 *)((u8 *)r1 + 0x34);
    init_005aef80();
    r1 = (u32 *)((u8 *)r1 + 0x14);
    init_005aef80();
    r1 = (u32 *)((u8 *)r1 + 0x14);
    init_005aef80();
    r1 = (u32 *)((u8 *)r1 + 0xc);
    init_005aef80();
    r1 = (u32 *)((u8 *)r1 + 0xc);
    init_005aef80();
    r4 = (u8 *)r1 - 0x400;
    r4 = r4 - 0xa4;
    r1 = (u32 *)((u8 *)r1 - 0x74);
    *(u32 *)(r4 + 0x4b8) = (u32)r1;
    rGUI_zeroMemory();
    r1 = *(u32 **)(r4 + 0x4b8);
    r2 = (u32 *)(r4 + 0x420);
    *(u32 *)((u8 *)r1 + 0x7c) = (u32)r2;
    r1 = *(u32 **)(r4 + 0x4b8);
    *(u32 *)((u8 *)r1 + 0x70) = (u32)r2;
    r1 = *(u32 **)(r4 + 0x4b8);
    *(u32 *)((u8 *)r1 + 0x3c) = (u32)r2;
    r1 = *(u32 **)(r4 + 0x4b8);
    *(u32 *)((u8 *)r1 + 0x64) = (u32)r2;
    r1 = *(u32 **)(r4 + 0x4b8);
    *(u32 *)((u8 *)r1 + 0x50) = (u32)r2;
    r2 = func_0010560c_ptr;
    r1 = *(u32 **)r2;
    *(u32 *)(r4 + 0x424) = *(u32 *)((u8 *)r1 + 0x414);
    *(u32 *)(r4 + 0x428) = *(u32 *)((u8 *)r1 + 0x49c);
}
