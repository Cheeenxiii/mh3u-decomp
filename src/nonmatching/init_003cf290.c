/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void init_0019b524();
extern void func_00194e00();
extern void setTimer();

void init_003cf290(void)
{
    u8 *p;
    u32 v;

    init_0019b524();
    p = (u8 *)0;
    p = (u8 *)0;
    *(u32 *)p = 0;
    *(u32 *)(p + 8) = 5;
    *(u8 *)(p + 0xd5c) = 0;
    *(u8 *)(p + 0xd5d) = 0;
    *(u8 *)(p + 0xd5e) = 0;
    v = *(u32 *)(p + 4);
    v &= ~0x800;
    *(u32 *)(p + 4) = v;
    func_00194e00(p);
    v = *(u32 *)(p + 0x104);
    v &= ~0x3f;
    v |= 1;
    *(u32 *)(p + 0x104) = v;
    *(u8 *)(p + 0xd4c) = 0;
    *(u32 *)(p + 0xd60) = 0;
    setTimer(p);
}
