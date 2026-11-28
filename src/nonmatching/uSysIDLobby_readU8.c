/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 uSysIDLobby_readData(void *);

u32 uSysIDLobby_readU8(void *arg0)
{
    u32 a;
    u32 b;
    u8 c;

    a = *(u32 *)((u8 *)arg0 + 0xc);
    b = *(u32 *)((u8 *)arg0 + 0x10);
    if (b > a)
    {
        if (uSysIDLobby_readData(arg0) == 0)
        {
            return 0;
        }
    }
    a = *(u32 *)((u8 *)arg0 + 0xc);
    b = *(u32 *)((u8 *)arg0 + 8);
    c = *(u8 *)(b + a);
    *(u32 *)((u8 *)arg0 + 0xc) = a + 1;
    return c;
}
