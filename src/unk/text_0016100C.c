#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
typedef struct { FU a, b; } F2;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { char pad[0xe3b]; unsigned char id; } O;
extern void *func_002f7df0(int size, int align);
extern void *func_002f7d80(void *m);
extern void func_002f7804(void *p, O *o, int a, int b, float x, F2 w);
void func_0016100c(void *self, O *o, int a, int b, float x, F2 in) {
    void *m, *p; float xx = x;
    if (o->id == data_00c42554->cur) {
        m = func_002f7df0(0x168, 0x10);
        p = m ? func_002f7d80(m) : 0;
        { F2 w; w.a = in.a; w.b = in.b; func_002f7804(p, o, a, b, xx, w); }
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
