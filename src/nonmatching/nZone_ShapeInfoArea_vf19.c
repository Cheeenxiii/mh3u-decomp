/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x48];
    void (*unk48)(void *, void *);
    void (*unk50)(void *, void *);
} Vtbl;

typedef struct {
    Vtbl *vtbl;
} Obj;

void nZone_ShapeInfoArea_vf19(Obj *self, u8 *arg)
{
    f32 sp[4];
    f32 tmp[3];
    f32 a;
    f32 b;
    f32 c;

    self->vtbl->unk48(self, tmp);
    a = *(f32 *)(arg + 8) - tmp[2];
    b = *(f32 *)arg - tmp[0];
    c = *(f32 *)(arg + 4) - tmp[1];
    sp[2] = a;
    sp[3] = 0.0f;
    sp[0] = b;
    sp[1] = c;
    self->vtbl->unk50(self, sp);
}
