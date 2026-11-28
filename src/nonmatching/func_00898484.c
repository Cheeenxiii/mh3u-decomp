/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_00898484_0;
extern void func_0099da64(u32, u32);

void func_00898484(void)
{
    u8 *base;
    u8 *p;
    u32 sum;

    base = *(u8 **)&func_00898484_0;
    p = base + 0x5718;
    sum = *(u16 *)(p + 0xb6) + *(u16 *)(p + 0xb8) + *(u16 *)(p + 0xba);
    func_0099da64(0x24, (u16)sum);
    p = base + 0x5818;
    func_0099da64(0x31, *(u16 *)(p + 8));
    p = base + 0x5718;
    *(u16 *)(p + 0xb6) = 0;
    *(u16 *)(p + 0xb8) = 0;
    *(u16 *)(p + 0xba) = 0;
    *(u16 *)(base + 0x5818 + 8) = 0;
}
