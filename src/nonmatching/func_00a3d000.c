/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct E { u8 pad[0x7480]; u8 used; u8 pad2[0xa3]; u32 fl; } E;
static __inline u8 used(u8 *e) { return ((u8 *)0x7480)[(s32)e]; }
static __inline u32 calc(u8 *self)
{
    u32 r = 0;
    u32 i;
    for (i = 0; i < 8; i++) {
        u8 *e = self + i * 0xb4;
        if (used(e) && (((E *)e)->fl & 0x10)) r |= 1 << i;
    }
    return r;
}
u32 func_00a3d000(u8 *self)
{
    return calc(self);
}
