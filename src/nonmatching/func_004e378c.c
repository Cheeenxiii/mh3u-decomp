/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_004e378c[];
extern u8 data_004e37a0[];

void func_004e378c(void)
{
    u32 a, b, c, d, e;

    e = *(u32 *)(data_004e378c + 0x24);
    c = *(u32 *)(data_004e378c + 0x1c);
    d = *(u32 *)(data_004e378c + 0x20);
    a = *(u32 *)(data_004e378c + 0x14);
    b = *(u32 *)(data_004e378c + 0x18);
    func_004e2d64(a, b, c, d, e);
    *(u8 *)(data_004e37a0 + 3) = 4;
}
