#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Self Self;
typedef void FnGetCenter(V4 *out, Self *self);
typedef struct Vt { P(void) slot[18]; FPTR(FnGetCenter) getCenter; } Vt;
struct Self { P(Vt) vt; s32 f4; V4 mn; V4 mx; };
static __inline void vadd(V4 *v, const V3 *d) { v->x += d->x; v->y += d->y; v->z += d->z; }
void nZone_ShapeInfoAABB_vf19(Self *self, V3 *p)
{
    V4 c;
    V3 d;
    CALL_FPTR(self->vt->getCenter)(&c, self);
    d.z = p->z - c.z;
    d.x = p->x - c.x;
    d.y = p->y - c.y;
    vadd(&self->mn, &d);
    self = (Self *)((u8 *)self + 0x18);
    vadd((V4 *)self, &d);
}
