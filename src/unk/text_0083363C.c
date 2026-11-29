#include "types.h"
#include "ptr.h"

s32 uEm004_updateTargetPlayer(s32);
s32 *func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;
typedef struct { u8 pad[0x3c]; f32 f3c; u8 pad1[0x50]; f32 f90, f94; u8 pad2[0x84]; s32 f11c; f32 f120; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;

void func_0083363c(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;
    s32 *temp_r0_2;
    s32 temp_r1;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = *(u8 **)temp_r4;
    temp_r0_2 = func_00a33b50(data_00c1bff8, *(u8 *)(temp_r0 + 3), *(u8 *)(temp_r0 + 0xA));
    if (temp_r0_2 != NULL) {
        *(s32 *)(*(u8 **)temp_r4 + 0x8C) = *temp_r0_2;
    }
    temp_r0 = *(u8 **)temp_r4;
    temp_r1 = *(s32 *)(temp_r0 + 0x8C);
    if (temp_r1 & 1) {
        temp_r1 = temp_r1 | 8;
        *(s32 *)(temp_r0 + 0x8C) = temp_r1;
    }
    uEm004_updateTargetPlayer(arg0);
}

static __inline s32 chk(P **pp, f32 t)
{
    P *p = *pp;
    f32 lim = p->f120;
    if (p->f11c == 1) lim += t * (p->f90 * p->f94);
    return p->f3c <= lim;
}
s32 isTimeOver(Self *self, f32 t)
{
    return chk(&self->p, t);
}
