#include "types.h"
typedef struct St St;
struct SVT { void *f[8]; f32 (*rf)(St *); };
struct St { struct SVT *vt; };
typedef struct { u8 pad[0x10]; f32 a[4]; f32 b[4]; f32 r; } S;
void MtGeomCylinder_vf6(S *self, St *s)
{
    u32 i;
    for (i = 0; i < 4; i++) {
        self->a[i] = s->vt->rf(s);
        self->b[i] = s->vt->rf(s);
    }
    self->r = s->vt->rf(s);
}
