/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void packColor_00893d90(u8 *arg0, u8 *arg2) {
    u32 v;

    (*(u8 *)(arg0 + 3)) = 0xFF;
    v = *(u32 *)(arg2 + 4);
    (*(u8 *)(arg0 + 0)) = (u8) (v >> 0x18);
    v = *(u32 *)(arg2 + 4);
    (*(u8 *)(arg0 + 1)) = (u8) (v >> 0x10);
    v = *(u32 *)(arg2 + 4);
    (*(u8 *)(arg0 + 2)) = (u8) (v >> 8);
}
