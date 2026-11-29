#include "types.h"
#include "ptr.h"

s32 func_009826d8(s32, s32, s32);
extern s32 data_00c404a0;
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct P { u8 pad[0x30]; V3 pos; u8 pad2[0x30]; V3 vel; } P;
typedef struct S { u8 pad[0x14]; f32 dt; u8 pad2[0x18]; P(P) p; } S;
static __inline void addv2(V3 *o, V3 b) { o->x += b.x; o->y += b.y; o->z += b.z; }
static __inline V3 mulr(const V3 *a, f32 k) { V3 t; t.x = a->x * k; t.y = a->y * k; t.z = a->z * k; return t; }
void uShell012_addScaledVelocity(S *self) { addv2(&self->p->pos, mulr(&self->p->vel, self->dt * 0.5f)); }

void func_0086e4ac(u8 *arg0) {
    func_009826d8(data_00c404a0, LD(s32, arg0, 0x30) + 0xA8, 0x64);
}

