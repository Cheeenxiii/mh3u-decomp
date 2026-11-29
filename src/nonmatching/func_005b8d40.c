/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *sAinpc_getActiveNpc(void);

u32 func_005b8d40(void)
{
    u8 *p;

    p = sAinpc_getActiveNpc();
    if (p != 0) {
        return *(u8 *)(p + 0xd5c + 0x87a);
    }
    return 0xff;
}
