/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005979f4(u8 *arg1) {
    (*(s8 *)((u8 *)(arg1) + 0x1E)) = 3;
    (*(s8 *)((u8 *)(arg1) + 1)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x2A)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x2C)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x24)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x26)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x2A2)) = 0x1E;
    (*(s8 *)((u8 *)(arg1) + 0x2A4)) = 0;
}
