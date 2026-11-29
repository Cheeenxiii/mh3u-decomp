/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sendLobbyData */
#include "types.h"

extern s32 func_002e612c(u8 *arg0);
extern s32 setEntry_002d9650(void *a, u16 b, s32 c, s32 d);
extern void func_002d9550(void *a, void *b, u32 c, u32 d);
extern u32 DAT_002e9bc4[2];

s32 func_002e9b2c(void *self, u16 param_2, u8 *param_3)
{
    u8 *s;
    void *p;

    s = (u8 *)self;
    p = *(void **)(s + 0x570);
    if (p == 0) {
        *param_3 = 0xff;
        return 0;
    }
    if (*(s32 *)((u8 *)p + 0x938) == 0) {
        *param_3 = 0xff;
        return 0;
    }
    if (func_002e612c(s) && setEntry_002d9650(p, param_2, 0, 0) != 0) {
        func_002d9550(p, s, DAT_002e9bc4[0], DAT_002e9bc4[1]);
        *param_3 = 0;
        *(u8 **)(s + 0x578) = param_3;
        return 1;
    }
    *param_3 = 0xff;
    return 0;
}
