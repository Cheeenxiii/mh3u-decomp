#include "types.h"
typedef union { f32 f; s32 i; } FI;
typedef struct { FI a; FI x, y, z; s32 e; } L5;
typedef struct { L5 *l; s32 e; } TH;
extern f32 func_00a46360(f32, f32);
extern void func_00965728(void *a, void *b, void *c, void *d, L5 *l, s32 e, s32 n, s32 x, s32 y, s32 z);
static __inline f32 conv(f32 x) { if (x <= -96.0f) return 0.0f; return func_00a46360(10.0f, x * 0.05f); }
void func_0096ab24(void *a, void *b, void *c, void *d, f32 x, f32 y, f32 z, FI id, s32 e, s32 flag) {
    L5 l; TH h;
    l.x.i = 0; l.y.i = 0; l.z.i = 0; l.e = 0; l.a = id;
    if (flag == 0) {
        l.x.f = x; l.y.f = y; l.z.f = z;
    } else {
        l.x.f = conv(x); l.y.f = conv(y); l.z.f = conv(z);
    }
    func_00965728(a, b, c, d, &l, e, 7, 1, 0, 0);
}
