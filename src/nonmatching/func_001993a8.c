/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { volatile f32 x, y, z, w; } VV;
typedef struct { char pad[0xf0]; s32 ff0; } Self;
extern void *findItem(Self *, u32, void *);
extern VV *func_00a2ffd0(void *, u32);
extern u32 *setColorFromFloat(u32 *, V4 *);
void func_001993a8(Self *self, u32 id, u32 *out)
{
    void *it; VV *p;
    if (self->ff0 == 0) return;
    it = findItem(self, id, 0);
    if (it == 0) return;
    p = func_00a2ffd0(it, 0x16a5b118);
    if (p == 0) return;
    { V4 v; u32 c; f32 x = p->x, y = p->y, z = p->z, w = p->w; v.x = x; v.y = y; v.z = z; v.w = w; *out = *setColorFromFloat(&c, &v); }
}
