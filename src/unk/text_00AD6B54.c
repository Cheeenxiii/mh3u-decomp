#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct { P(V3) a; P(V3) b; P(V3) c; u16 n; } S;
static __inline void set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
void addVertex_00ad6b54(S *self, const V3 *a, const V3 *b, const V3 *c)
{
    set(&self->a[self->n], a);
    set(&self->b[self->n], b);
    set(&self->c[self->n], c);
    self->n++;
}
