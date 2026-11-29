#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct D { u8 p[0x10]; P(void) model; u8 q[0x1c]; f32 x, y, z; u8 r[0x64]; f32 fa0; } D;
typedef struct S { u8 p[0x30]; P(D) d; } S;
extern void func_00199d00(void *m, s32 j, V3 *out);
void updatePosition_009ddfcc(S *self) {
    V3 a, b;
    void *m = self->d->model;
    a.w = 0.0f;
    b.w = 0.0f;
    func_00199d00(m, 5, &a);
    func_00199d00(m, 8, &b);
    self->d->x = (a.x + b.x) * 0.5f;
    self->d->y = (a.y + b.y) * 0.5f + self->d->fa0 * 20.0f;
    self->d->z = (a.z + b.z) * 0.5f;
}
