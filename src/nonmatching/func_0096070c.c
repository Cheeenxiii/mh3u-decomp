/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef union FU { f32 f; u32 u; } FU;
extern void func_00965728(void *a, void *b, void *c, void *d, s32 *l, FU e, s32 n, s32 z0, s32 z1, s32 z2);
static __inline void call(void *a, void *b, void *c, void *d, s32 n, s32 *l, FU e) { func_00965728(a, b, c, d, l, e, n, 0, 0, 0); }
void func_0096070c(void *a, void *b, void *c, void *d, FU e) {
    s32 l[5];
    l[0] = 0; l[1] = 0; l[2] = 0; l[3] = 0; l[4] = 0;
    call(a, b, c, d, 3, l, e);
}
