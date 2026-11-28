#include "types.h"
typedef union FU { f32 f; u32 u; } FU;
extern __weak void func_00965728(void *a, void *b, void *c, void *d, FU x, FU y, s32 n, s32 z0, s32 z1, s32 z2);
void func_00966ff4(void *a, void *b, void *c, void *d, FU x, FU y) {
    func_00965728(a, b, c, d, x, y, 6, 0, 0, 0);
}
