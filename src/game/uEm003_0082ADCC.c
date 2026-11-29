#include "ptr.h"
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { s32 x; f32 y; s32 z; f32 w; } V3i;
typedef struct { u8 pad[0x38]; s32 f38; f32 f3c; s32 f40; u8 pad2[0x40]; u32 f84; u8 pad3[0x98]; f32 f120; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
extern P(void) data_00c42538; extern void *data_00ca8920;
extern f32 func_0083db3c(Self *self);
extern void uEm041_rotatePos(V3 *p, u32 b);
extern void createParticle(void *, Self *, V3 *, s32, s32, f32);
extern void func_0015f624(void *g, Self *self, V3 *v, s32 c, f32 x);

static __inline void vmul(V3 *o, const V3 *a, f32 k) { V3 t; t.x = a->x * k; t.y = a->y * k; t.z = a->z * k; t.w = 0.0f; *o = t; }
static __inline V3 vmulv(V3 a, f32 k) { V3 t; t.x = a.x * k; t.y = a.y * k; t.z = a.z * k; t.w = 0.0f; return t; }
static __inline V3 vmulp(const V3 *a, f32 k) { V3 t; t.x = a->x * k; t.y = a->y * k; t.z = a->z * k; t.w = 0.0f; return t; }
void uEm003_calcOffsetPos(Self *self, s32 kind, s32 flag, V3 *ofs, f32 scale)
{
    P **pp = &self->p;
    V3 pos;
    V3 t;
    f32 s;
    { f32 z = 0.0f; pos.w = z; t.w = z; }
    if ((*pp)->f3c <= (*pp)->f120 + 900.0f) {
    *(s32 *)&pos.x = (*pp)->f38;
    pos.y = (*pp)->f120;
    *(s32 *)&pos.z = (*pp)->f40;
    s = func_0083db3c(self) * scale;
    if (ofs) {
        f32 f = func_0083db3c(self);
        { f32 x = ofs->x * f, y = ofs->y * f, zz = ofs->z * f; x *= scale; y *= scale; zz *= scale; t.x = x; t.y = y; t.z = zz; t.w = 0.0f; }
        uEm041_rotatePos(&t, (*pp)->f84);
        pos.x += t.x;
        pos.y += t.y;
        pos.z += t.z;
    }
    switch (kind) {
    case 1:
        createParticle(data_00c42538, self, &pos, 1, 0xffff, scale);
        break;
    case 2:
        createParticle(data_00c42538, self, &pos, 2, 0xffff, scale);
        s *= 0.5f;
        break;
    }
    if (flag == 1) func_0015f624(data_00ca8920, self, &pos, 0, s);
    }
}
