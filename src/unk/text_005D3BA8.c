#include "types.h"
#include "ptr.h"
typedef struct { u8 f0, f1, f2, f3; u16 f4; u16 f6; } E;
typedef struct { u8 pad[0xc]; P(E) fc; } T;
typedef struct { u8 pad[9]; u8 f9; u8 pad2[0xa]; s32 f14; s32 f18; s32 f1c; s32 f20; u8 f24; u8 f25; u8 f26, f27; u16 f28; u16 f2a; s32 f2c; P(T) f30; } Sub;
typedef struct { u8 pad[0x4dd8]; Sub s; } G;
typedef struct { u8 pad[0x4dfc]; u8 c; } G2;
extern P(G) data_00c406c0;
extern P(void) data_00c406a0;
extern void func_00524e94(void *);
extern void clear_00a441a4(void *);
extern void func_005d813c(void *, u32);
extern void func_005cdca0(void *, s32, s32, s32, s32);
static void fin(void *self, s32 a) { func_005cdca0(self, a, 0, 0, 1); }
void func_005d3ba8(void *self, s32 i)
{
    s32 z; T *t;
    G *g = data_00c406c0;
    Sub *s = &g->s;
    func_00524e94(data_00c406a0);
    clear_00a441a4(&((G2 *)g)->c);
    func_005d813c(self, s->f30->fc[i].f6);
        s->f14 = 0;
    s->f9 = 0;
    s->f1c = 0;
    s->f20 = 0;
    t = s->f30;
    s->f24 = t->fc[i].f1;
    s->f25 = t->fc[i].f2;
    s->f2a = t->fc[i].f6;
    s->f28 = t->fc[i].f4;
    fin(self, s->f20);
}
