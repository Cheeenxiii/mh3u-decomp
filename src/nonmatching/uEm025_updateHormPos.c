#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { f32 x, y, z; } F3;
typedef struct { u8 pad[0x30]; V3 pos; } M;
typedef struct { u8 pad[0x38]; V3 f38; u8 p2[0xdb-0x48]; u8 fdb; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
extern P(void) data_00c40648;
extern M *func_00a07d48(Self *, u32);
extern void transformByMatrix(V3 *, M *);
extern u32 uEnemy_calcAttrFlag(Self *);
extern s32 isTargetInRange(void *, V3 *, V3 *, s32, s32, s32, u32);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
static __inline void add(V3 *o, const V3 *s) { o->x += s->x; o->y += s->y; o->z += s->z; }
static __inline void set3(V3 *o, const V3 *s) { V3 t; t.w = 0.0f; t.x = s->x; t.y = s->y; t.z = s->z; *o = t; }
s32 uEm025_updateHormPos(Self *self, u32 joint, V3 *off, f32 h) {
    V3 a, d, b;
    M *m;
    a.w = 0.0f; b.w = 0.0f; d.w = 0.0f;
    m = func_00a07d48(self, joint);
    set3(&b, &m->pos);
    set(&d, off);
    transformByMatrix(&d, m);
    add(&b, &d);
    set(&a, &self->p->f38);
    a.y += h;
    if (isTargetInRange(data_00c40648, &a, &b, 1, 0xffff, self->p->fdb, uEnemy_calcAttrFlag(self) | 0xc0) == 0) return 1;
    return 0;
}
