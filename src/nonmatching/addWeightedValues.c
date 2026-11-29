/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { f32 x, y, z; } V3;
static __inline V3 scale(V3 *a, f32 k) { V3 r; r.x = a->x * k; r.y = a->y * k; r.z = a->z * k; return r; }
static __inline void addv(V3 *d, V3 v) { d->x += v.x; d->y += v.y; d->z += v.z; }
void addWeightedValues(u8 *self, f32 w) {
    u8 *p = *(u8 **)(self + 0x1800 + 0x248);
    V3 v = scale((V3 *)(p + 0x260), w);
    V3 t = scale(&v, *(f32 *)(self + 0x14) * 0.5f);
    addv((V3 *)(p + 0x38), t);
    p = *(u8 **)(self + 0x1800 + 0x248);
    v = scale((V3 *)(p + 0x270), w);
    t = scale(&v, *(f32 *)(self + 0x14) * 0.5f);
    addv((V3 *)(p + 0x260), t);
}
