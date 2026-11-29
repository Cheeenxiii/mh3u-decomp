#include "types.h"
#include "ptr.h"
typedef struct { s32 x, y, z; f32 w; } V3;
typedef struct { u8 pad[0x38]; s32 f38; s32 f3c; s32 f40; u8 p1[0x84 - 0x44]; s32 f84; u8 p2[0xdb - 0x88]; u8 fdb; u8 p3[0x120 - 0xdc]; s32 f120; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
extern P(void) data_00ca8920;
extern void func_0015f4a0(void *g, S *self, s32 b, s32 c, f32 x, s32 e);
extern void func_0015f624(void *g, S *self, V3 *v, s32 c, f32 x);
extern void func_0015fa74(void *g, V3 *v, s32 k, s32 c, f32 x, s32 e);
extern void func_00199d00(S *self, s32 d, V3 *out);
extern f32 func_0083db3c(S *self);
void func_00686210(S *self, s32 mode, s32 c, s32 d, s32 e, f32 x)
{
    V3 v;
    v.w = 0.0f;
    if (mode == 0) {
        func_0015f4a0(data_00ca8920, self, d, c, x, e);
    } else if (mode == 1) {
        P **pp = &self->p;
        func_00199d00(self, d, &v);
        v.y = (*pp)->f120;
        func_0015fa74(data_00ca8920, &v, (*pp)->fdb, c, func_0083db3c(self) * x, (*pp)->f84 + e);
    } else if (mode == 2) {
        P **pp = &self->p;
        v.x = (*pp)->f38;
        v.y = (*pp)->f120;
        v.z = (*pp)->f40;
        func_0015f624(data_00ca8920, self, &v, c, x);
    }
}
