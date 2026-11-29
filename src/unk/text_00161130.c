#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
typedef struct { FU a, b; } F2;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { char pad[0xe3b]; unsigned char id; } O;
extern void *func_001d9844(int size, int align);
extern void *init_001d97b8(void *m);
extern void func_001d759c(void *p, O *o, int a, int b, float x, F2 w);


void func_00161130(void *self, O *o, int a, int b, float x, F2 in) {
    void *m, *p; float xx = x;
    if (o->id == data_00c42554->cur) {
        m = func_001d9844(0xe0, 0x10);
        p = m ? init_001d97b8(m) : 0;
        { F2 w; w.a = in.a; w.b = in.b; func_001d759c(p, o, a, b, xx, w); }
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
