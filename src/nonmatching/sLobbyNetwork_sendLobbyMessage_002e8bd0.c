/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendLobbyMessage */
#include "types.h"
#include "game/sLobbyNetwork.h"

extern u8 func_002e612c(sLobbyNetwork *self);
extern s32 getItem_002d94a0(void *p, u32 msg);
extern s32 setEntry_002d9650(void *p, s16 msg, s32 a, s32 b);
extern void func_002d9550(void *p, sLobbyNetwork *self, u32 a, u32 b);
extern u32 DAT_002e8ca0[2];

s32 sLobbyNetwork_sendLobbyMessage_002e8bd0(sLobbyNetwork *self, u32 msg, u8 *out)
{
    s32 r;
    s32 v;

    if (*(u32 *)((u8 *)self + 0x570) == 0) {
        *out = 0xff;
        return 0;
    }
    if (*(u32 *)(*(u32 *)((u8 *)self + 0x570) + 0x938) == 0) {
        *out = 0xff;
        return 0;
    }
    if (func_002e612c(self)) {
        r = getItem_002d94a0(*(void **)((u8 *)self + 0x570), msg);
        if (r == 0) {
            v = *(s32 *)((u8 *)self + 0x18) + 1;
            r = setEntry_002d9650(*(void **)((u8 *)self + 0x570), (s16)msg, v, v >> 0x1f);
            if (r != 0) {
                func_002d9550(*(void **)((u8 *)self + 0x570), self, DAT_002e8ca0[0], DAT_002e8ca0[1]);
                *out = 0;
                *(u8 **)((u8 *)self + 0x578) = out;
                return 1;
            }
        } else if (*(s32 *)((u8 *)self + 0x18) + 1 == r) {
            *out = 1;
            return 1;
        }
    }
    *out = 0xff;
    return 0;
}
