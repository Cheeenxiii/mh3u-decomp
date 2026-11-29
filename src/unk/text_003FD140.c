#include "types.h"
typedef struct { f32 v; } F;
typedef struct { F x, y, z, w; } V4;
typedef struct { u8 pad[0xa0]; V4 f98; } S;
static const F *mn(const F *a, const F *b) { return (b->v < a->v) ? b : a; }
void func_003fd140(S *self, const V4 *v)
{
    F k;
    k.v = 2.0f;
    self->f98.x = *mn(&v->x, &k);
    self->f98.y = *mn(&v->y, &k);
    self->f98.z = *mn(&v->z, &k);
    self->f98.w = *mn(&v->w, &k);
}
