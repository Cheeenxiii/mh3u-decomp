#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u8 r, g, b, a; } Col;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { s32 a, b, c; } T3;
typedef struct { u8 pad[8]; Col c8; Col cc; V3 v10; T3 t20; } D;
typedef struct { u8 pad[8]; P(D) d; } E;
typedef struct { Col c0; Col c4; V3 v8; T3 t18; } Out;
extern P(void) data_00c409d0;
extern E *findEntryById_00628738(void *, u32);
static __inline void ccp(Col *o, const Col *s) { o->r = s->r; o->g = s->g; o->b = s->b; o->a = s->a; }
static __inline V3 *vcp(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
s32 readCurrentStatus(void *self, u32 id, Out *o) {
    E *e; D *d;
    if (id == 0xffff) return 0;
    e = findEntryById_00628738(data_00c409d0, id);
    if (e == 0) return 0;
    d = e->d;
    ccp(&o->c0, &d->c8);
    vcp(&o->v8, &d->v10);
    o->t18 = d->t20;
    ccp(&o->c4, &d->cc);
    return 1;
}
