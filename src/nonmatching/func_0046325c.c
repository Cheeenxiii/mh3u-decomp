/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initState */
#include "types.h"

void func_0046325c(void *arg)
{
    u8 *p = (u8 *)arg;
    s32 i;

    setStageId(arg);
    if (*(s32 *)(p + 0x1e8) == 0) {
        return;
    }
    *(s32 *)(p + 0x240) = 0;
    *(s32 *)(p + 0x244) = 0;
    *(s32 *)(p + 0x248) = 0;
    *(s32 *)(p + 0x24c) = 0;
    *(s32 *)(p + 0x250) = 0;
    *(s32 *)(p + 0x254) = 0;
    p[0x258] = 0;
    p[0x259] = 0;
    p[0x25a] = 0;
    *(u32 *)(p + 0x23c) = (*(u32 *)(p + 0x23c) & ~7) | 0x80;
    p[0x262] = 0;
    p[0x263] = 0;
    for (i = 0; i < 7; i++) {
        p[0x25b + i] = 0xff;
    }
    uIDLobbyGuildCardView_init(arg);
}
