#include "types.h"
#include "ptr.h"
typedef struct St St;
typedef f32 FnRf(St *);
struct SVT { P(void) f[8]; FPTR(FnRf) rf; };
struct St { P(struct SVT) vt; };
typedef struct { u8 pad[0x10]; f32 a[4]; f32 b[4]; f32 r; } S;
void MtGeomCylinder_vf6(S *self, St *s)
{
    u32 i;
    for (i = 0; i < 4; i++) {
        self->a[i] = CALL_FPTR(s->vt->rf)(s);
        self->b[i] = CALL_FPTR(s->vt->rf)(s);
    }
    self->r = CALL_FPTR(s->vt->rf)(s);
}
