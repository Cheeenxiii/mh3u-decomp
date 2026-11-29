#include "types.h"

extern void func_00965728(void *a, void *b, void *c, void *d, void *l, s32 e, s32 n, s32 x, s32 y, s32 z);
typedef union FU { f32 f; u32 u; } FU;
extern __weak void func_0096060c(void *a, void *b, void *c, void *d, FU x, FU y, s32 n, s32 z0, s32 z1, s32 z2);

void func_00963bbc(void *a, void *b, void *c, void *d, void *p0, void *p1, s32 p2, s32 p3) {
    func_00965728(a, b, c, d, p0, 0, 1, 1, p2, p3);
    func_00965728(a, b, c, d, p1, 1, 6, 0x12, 0, 0);
}

void func_00963c4c(void *a, void *b, void *c, void *d, FU x, FU y) {
    func_0096060c(a, b, c, d, x, y, 6, 0, 0, 0);
}
