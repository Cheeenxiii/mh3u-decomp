#include "types.h"
#include "ptr.h"
typedef struct { s32 w[5]; } L5;
typedef struct { P(L5) l; s32 e; } TH;
typedef struct { s32 n, x; } TM;
typedef struct { s32 y, z; } TT;
typedef struct { s32 n, x, y, z; } TM4;
typedef struct { P(L5) l; s32 e, n, x; } TH4;
typedef struct { P(L5) l; s32 e, n, x, y, z; } P;
extern void func_0096060c(void *a, void *b, void *c, void *d, L5 *l, s32 e, s32 n, s32 x, s32 y, s32 z);
void func_009715a4(void *a, void *b, void *c, void *d, L5 *l, s32 y, s32 z) {
    func_0096060c(a, b, c, d, l, 0, 1, 1, y, z);
}
