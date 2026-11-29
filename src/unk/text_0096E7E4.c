#include "types.h"
#include "ptr.h"
typedef union FU { f32 f; u32 u; } FU;
typedef struct { s32 w[5]; } L5;
typedef struct { P(L5) l; FU e; } T;
extern void func_0096060c(void *a, void *b, void *c, void *d, T t, s32 n, s32 x, s32 y, s32 z);
void func_0096e7e4(void *a, void *b, void *c, void *d, FU e) {
    L5 l; T t;
    l.w[0] = 0; l.w[1] = 0; l.w[2] = 0; l.w[3] = 0; l.w[4] = 0;
    t.l = &l; t.e = e;
    func_0096060c(a, b, c, d, t, 3, 0, 0, 0);
}
