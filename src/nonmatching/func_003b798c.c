/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x84];
    u32 (*unk84)(void *);
} UnkStruct;

extern void initEffect_003b7b64(void *r0, void *r1, u32 r2, u32 r3, u32 r4, f32 s0);

void func_003b798c(void *r0, void *r1, f32 s0)
{
    UnkStruct *s;
    u32 v;
    u8 *p;

    s = (UnkStruct *)r1;
    v = s->unk84(r1) & 0xff;
    initEffect_003b7b64(r0, r1, 9, 2, v, s0);
    p = *(u8 **)((u8 *)r0 + 0xf0);
    p[0x2c] = 0;
}
