#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_009604b4(void *self) { return 0; }
int func_009604bc(void *self) { return 0; }
typedef struct { s32 a; s32 b, c, d, e; } L5;
typedef struct { P(L5) l; s32 e; } TH;
typedef struct { s32 n, x; } TM;
typedef struct { s32 n, x, y; } TM3;
typedef struct { s32 n, x, y, z; } TM4;
extern void func_0096060c(void *a, void *b, void *c, void *d, TH h, s32 n, s32 x, s32 y, s32 z);



void func_009604c4(void)
{
}

void func_009604c8(void *a, void *b, void *c, void *d, s32 x, s32 y) {
    L5 l; TH h; l.b = 0; l.c = 0; l.d = 0; l.e = 0; l.a = x; h.l = &l; h.e = y; func_0096060c(a, b, c, d, h, 6, 0x13, 0, 0);
}
