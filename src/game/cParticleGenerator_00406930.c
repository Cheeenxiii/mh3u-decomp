#include "ptr.h"
typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char pad[0x14]; P(char) owner; } S;
typedef struct { char pad[0xc]; u32 fl; } P;
typedef struct { char pad[0x2c]; f32 f2c; char pad2[0x14]; u32 fl; char pad3[8]; V4 v; } N;
extern void normalizeVector_004248e8(N *n, V4 *v);
extern void addPosition_0097d8f8(P *p, void *v);
void cParticleGenerator_emitParticle(S *self, P *p, N *n)
{
    V4 v;
    u32 f = 0x180;
    *(u32 *)&v.x = *(u32 *)&n->v.x;
    v.y = n->v.y;
    *(u32 *)&v.z = *(u32 *)&n->v.z;
    v.w = 0.0f;
    v.y -= n->f2c;
    normalizeVector_004248e8(n, &v);
    if (n->fl & 0x100) {
        f = 0x980;
        *(u16 *)&n->fl = n->fl & ~0x100;
    } else if (n->fl & 0x200) {
        addPosition_0097d8f8(p, self->owner + 0xd0);
        f = 0x980;
    }
    *(u16 *)&p->fl = p->fl | f;
}
