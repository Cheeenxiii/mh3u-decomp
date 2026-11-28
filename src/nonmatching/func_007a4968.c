/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_000858ce4(void);
extern void *func_0005aef80(void *);
extern void *rGUI_zeroMemory(void *, s32, s32);

void func_007a4968(void)
{
    void *r0;
    void *r4;
    void *r1;

    r0 = func_000858ce4();
    r1 = (void *)0x00000000;
    *(u32 *)r0 = (u32)r1;
    r0 = (char *)r0 + 0x1c00;
    r0 = (char *)r0 + 0x274;
    r0 = func_0005aef80(r0);
    r0 = (char *)r0 - 4;
    *(f32 *)((char *)r0 + 0x2c) = 0.0f;
    *(f32 *)((char *)r0 + 0x3c) = 0.0f;
    *(f32 *)((char *)r0 + 0x4c) = 0.0f;
    r0 = (char *)r0 + 0x60;
    r0 = func_0005aef80(r0);
    r4 = (char *)r0 - 0x1000;
    r4 = (char *)r4 - 0xed0;
    r1 = (void *)0x70;
    r0 = (char *)r0 - 0x60;
    rGUI_zeroMemory(r0, (s32)r1, 0);
    r0 = r4;
}
