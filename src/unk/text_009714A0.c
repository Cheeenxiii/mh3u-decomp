#include "types.h"
typedef struct { s32 w[5]; } L5;
extern void func_0096060c(void *a, void *b, void *c, void *d, L5 *l, s32 e, s32 n, s32 x, s32 y, s32 z);
void func_009714a0(void *a, void *b, void *c, void *d, s32 y, s32 z) {
    L5 l;
    l.w[0] = 0; l.w[1] = 0; l.w[2] = 0; l.w[3] = 0; l.w[4] = 0;
    func_0096060c(a, b, c, d, &l, 0, 1, 0, y, z);
}
