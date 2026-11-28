/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x30];
    u32 *unk30;
} S;

typedef struct {
    u8 pad0[0x40];
    u32 unk40;
    u32 unk44;
    u32 unk48;
    u32 unk4c;
} T;

extern void func_0086e530(void);

void func_0086e44c(S *s, T *t)
{
    u32 *p;
    u32 a;
    u32 b;
    u32 c;
    f32 f;

    if (t == 0) {
        return;
    }

    p = s->unk30;
    a = p[0x14];
    b = p[0x15];
    c = p[0x16];
    *(u32 *)((u8 *)t + 0xc88) = a;
    *(u32 *)((u8 *)t + 0xc8c) = b;
    *(u32 *)((u8 *)t + 0xc90) = c;

    p = s->unk30;
    t->unk40 = p[0xc];
    t->unk44 = p[0xd];
    t->unk48 = p[0xe];
    f = 0.0f;
    t->unk4c = *(u32 *)&f;

    func_0086e530();
}
