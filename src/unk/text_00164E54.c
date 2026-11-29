#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
typedef struct { FU a, b; } F2;
typedef struct { float a, b; } V2;
typedef struct { int d; FU y, z; } T;
typedef struct { int d; F2 w; } T2;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
extern void *func_001a2334(int size, int align);
extern void *func_001a22a8(void *m);
extern void func_001a21fc(void *p, int a, int b, int c, float x, T2 t);
void func_00164e54(void *self, int a, int b, int c, float x, int d, F2 w) {
    void *m, *p; float xx = x;
    if (data_00c42554->cur == d) {
        m = func_001a2334(0xe0, 0x10);
        p = m ? func_001a22a8(m) : 0;
        { T2 t; t.d = d; t.w = w; func_001a21fc(p, a, b, c, xx, t); }
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
