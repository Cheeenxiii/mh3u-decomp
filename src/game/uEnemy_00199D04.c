#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V3;
typedef struct J { u8 pad[0x38]; V3 pos; u8 pad2[0x60]; } J;
typedef struct S { u8 pad[0xe0]; V3 pos; u8 pad2[0x11c]; P(J) joints; P(u8) map; } S;
static __inline void set(V3 *o, const V3 *s) { V3 t; t.w = 0.0f; t.x = s->x; t.y = s->y; t.z = s->z; *o = t; }
void uModel_getJointPos_00199d04(S *self, s32 idx, V3 *out)
{
    if (out) {
        u8 j = self->map[(u8)idx];
        J *jt;
        if (j == 0xff || (jt = &self->joints[j]) == 0) {
            set(out, &self->pos);
        } else {
            set(out, &jt->pos);
        }
    }
}
