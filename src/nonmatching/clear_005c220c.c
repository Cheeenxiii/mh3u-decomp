/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void clear_005c220c(u8 *arg1) {
    if ((*(u8 *)((u8 *)(arg1) + 0)) != 0) {
        (*(s32 *)((u8 *)(arg1) + 4)) = 0;
        (*(u8 *)((u8 *)(arg1) + 0)) = 0U;
        (*(s8 *)((u8 *)(arg1) + 2)) = 0;
        (*(s8 *)((u8 *)(arg1) + 3)) = 0;
        (*(s8 *)((u8 *)(arg1) + 8)) = 0;
        (*(s32 *)((u8 *)(arg1) + 0x50)) = 0;
        (*(s8 *)((u8 *)(arg1) + 0x35)) = 0;
    }
}
