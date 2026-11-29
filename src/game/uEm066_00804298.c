#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0xdf]; u8 fdf; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
typedef struct A { u8 pad[0x12]; u16 fl; } A;
extern s32 func_00332d8c(A *a, S *self, s32 n);
s32 uEm066_vf39(S *self, A *a)
{
    s32 r = -1;
    s32 hit = 0;
    if ((a->fl & 1) && self->p->fdf == 0xa) hit = 1;
    if (((a->fl & 2) && self->p->fdf == 0xb) || hit) r = func_00332d8c(a, self, 0xff);
    return r;
}
