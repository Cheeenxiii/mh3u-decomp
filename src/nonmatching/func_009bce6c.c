/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *init_0019b524(void);
extern void *init_005aef80(void *);
extern void rGUI_zeroMemory(void *, s32);
extern void setTimer(u8 *, s32);

void func_009bce6c(void)
{
    u8 *r4;
    u8 *r0;
    u8 *r1;
    f32 s16;

    r0 = init_0019b524();
    *(s32 *)r0 = 0;
    r0 = r0 + 0xd6c;
    r0 = init_005aef80(r0);
    r0 = r0 - 0xc;
    s16 = 0.0f;
    *(f32 *)(r0 + 0x24) = s16;
    *(f32 *)(r0 + 0x34) = s16;
    *(f32 *)(r0 + 0x54) = s16;
    *(f32 *)(r0 + 0x64) = s16;
    r0 = r0 + 0x88;
    r0 = init_005aef80(r0);
    r0 = r0 + 0xc;
    r0 = init_005aef80(r0);
    r0 = r0 - 0x94;
    *(f32 *)(r0 + 0xb4) = s16;
    *(f32 *)(r0 + 0xc4) = s16;
    r0 = r0 + 0xd0;
    r0 = init_005aef80(r0);
    r0 = r0 - 0xd0;
    r4 = r0 - 0xd60;
    *(f32 *)(r0 + 0x134) = s16;
    r1 = (u8 *)0x140;
    *(u8 **)(r0 - 4) = r0;
    rGUI_zeroMemory(r4, (s32)r1);
    r1 = r4 + 0xc00;
    *(u8 *)(r4 + 0xea0) = 0;
    *(u8 *)(r4 + 0xea1) = 0;
    *(f32 *)(r1 + 0x2a4) = s16;
    *(f32 *)(r1 + 0x2a8) = s16;
    r1 = *(u8 **)(r4 + 0xd5c);
    r0 = r4 + 0xc00 + 0x2a8;
    *(u8 **)(r1 + 0x14) = r0;
    r1 = *(u8 **)(r4 + 0xd5c);
    *(u8 **)(r1 + 0x90) = r0;
    r1 = *(u8 **)(r4 + 0xd5c);
    *(u8 **)(r1 + 0x9c) = r0;
    r1 = *(u8 **)(r4 + 0xd5c);
    *(u8 **)(r1 + 0xd8) = r0;
    setTimer(r4, 1);
}
