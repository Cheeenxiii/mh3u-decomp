#include "types.h"
#include "ptr.h"

typedef struct { s32 a; s32 b, c, d, e; } L5;
typedef struct { P(L5) l; s32 e; } TH;
typedef struct { s32 n, x; } TM;
typedef struct { s32 n, x, y; } TM3;
typedef struct { s32 n, x, y, z; } TM4;
extern void func_00965728(void *a, void *b, void *c, void *d, TH h, s32 n, s32 x, s32 y, s32 z);



void func_00963a24(void *a, void *b, void *c, void *d, s32 x, s32 y) {
    L5 l; TH h; l.b = 0; l.c = 0; l.d = 0; l.e = 0; l.a = x; h.l = &l; h.e = y; func_00965728(a, b, c, d, h, 7, 0x4, 0, 0);
}
