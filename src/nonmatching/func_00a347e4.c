/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_00a347e4_helper;

void func_00a347e4(void)
{
    u8 *p;
    u8 v;
    u8 w;

    p = (u8 *)0;
    v = *(u8 *)(p + 0xed);
    if (v != 4 && v != 0x12) {
        return;
    }
    w = *(u8 *)(p + 0xee);
    if (w == 4 || w == 5 || w == 6) {
        return;
    }
    func_00a347e4_helper = p;
}
