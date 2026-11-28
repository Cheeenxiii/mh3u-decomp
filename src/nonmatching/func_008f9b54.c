/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_008a6254(s32, s32, u16);

void func_008f9b54(void)
{
    u8 *r2;
    u8 r3;
    u16 r1;

    r2 = *(u8 **)((u8 *)0 + 0xd5c);
    r3 = *(u8 *)(r2 + 0x43);
    if (r3 == 4) {
        r1 = 0x56;
        r3 = *(u8 *)(r2 + 0x44);
        if (r3 != 0x56 && r3 != 0x5c && r3 != 0x5d) {
            r1 = 0;
        }
        func_008a6254(0, 4, r1);
    }
}
