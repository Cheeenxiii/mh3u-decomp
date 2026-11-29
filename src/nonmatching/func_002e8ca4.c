/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendLobbyMessage */
#include "types.h"
#include "game/sLobbyNetwork.h"

extern u32 func_002e7434(sLobbyNetwork *self, u32 a, u32 b, u32 c);
extern u32 func_004155f8(u32 a, u32 b, u32 c, u32 d);
extern void func_00415b8c(u32 a, void *b, u32 c, u32 d, u32 e, u32 f);

void func_002e8ca4(sLobbyNetwork *self, u32 a, u32 b, u32 c)
{
    u32 buf[11];
    u32 r;

    if (func_002e7434(self, a, b, c) != 0) {
        buf[0] = 0x106;
        buf[1] = 0;
        buf[2] = 0;
        buf[3] = 0;
        buf[4] = 0;
        buf[5] = 0;
        buf[6] = 0;
        buf[7] = 0;
        buf[8] = 0;
        buf[9] = 0;
        buf[10] = 0;
        r = func_004155f8(*(u32 *)0x00000000, 1, b, c);
        ((u8 *)buf)[2] = (u8)r;
        buf[9] = a;
        buf[10] = b;
        func_00415b8c(*(u32 *)0x00000000, buf, 0x2c, 0x402, 0x10, 6);
    }
}
