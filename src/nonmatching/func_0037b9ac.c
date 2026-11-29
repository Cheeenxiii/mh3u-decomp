#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct { u8 f0; u8 pad[0x23]; u8 a; u8 b; } E;
typedef struct { u8 pad[0xa]; u16 x; u16 y; } Q;
typedef struct { u8 pad[0x4e10]; Q q; } G;
typedef struct { u8 pad[0x228]; P(E) e; u8 sub[1]; } S;
extern P(G) data_00c406c0;
extern void func_0051e880(void *, u32, u32);
void func_0037b9ac(S *self, u32 a, u32 b)
{
    u32 x, y;
    Q *q;
    E *e;
    self->e->a = a;
    self->e->b = b;
    func_0051e880(self->sub, (u16)a, (u16)b);
    q = &data_00c406c0->q;
    e = self->e;
    x = e->a;
    y = e->b;
    if (e->f0 == 5) {
        x = (q->x + 1) & 0xff;
        y = q->y & 0xff;
    }
    func_0051e880(self->sub, x, y);
}
