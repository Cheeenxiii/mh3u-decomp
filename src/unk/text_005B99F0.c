#include "types.h"
#include "ptr.h"

typedef struct { s32 f0; u32 state:3; u32 rest:29; u8 pad[0xd63 - 8]; u8 fd63; } E;
typedef struct { u8 pad[0x14]; P(E) arr[1]; } S;
static __inline s32 alive(E *e) { return e->state == 2 || e->state == 1; }

void func_005b99f0(void)
{
}

E *sAinpc_getActiveNpc(S *self, s32 i)
{
    E *e = self->arr[i];
    E *r = 0;
    if (e && alive(e) && e->fd63) r = e;
    return r;
}

u16 func_005b9a2c(s32 arg0, s32 arg1) {
    return (LD(u16, arg0 + (arg1 * 0x12), 0x34));
}
