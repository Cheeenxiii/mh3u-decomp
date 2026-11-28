#include "types.h"
typedef struct { f32 x, y, z, w; } V3;
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
static __inline f32 dot(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
f32 calcDistance_005852b4(V3 *a, V3 *b) { V3 d; vsub(&d, b, a); return __sqrtf(dot(&d, &d)); }
