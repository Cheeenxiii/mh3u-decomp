/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[3]; u8 f3; u8 pad1[6]; u8 fa; u8 pad2[0x2c5 - 0xb]; u8 f2c5; u8 pad3[0x38c - 0x2c6]; f32 f38c[4]; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
typedef struct D { u8 pad[0x58]; P(s16) f58; } D;
extern P(void) data_00c1bff8;
extern D *func_00a33b50(void *g, u8 a, u8 b);
static void set(S *self, u32 i)
{
    D *d; P *p; u32 o;
    self->p->f2c5 |= 1 << i;
    d = func_00a33b50(data_00c1bff8, self->p->f3, self->p->fa);
    p = self->p; o = 0x38c + i * 4;
    *(f32 *)&((u8 *)o)[(s32)p] = (f32)*d->f58;
}
void func_00839630(S *self, u32 i)
{
    if (i < 4) set(self, i);
}
