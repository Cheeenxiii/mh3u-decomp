#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { int p0; unsigned char id; } PD;
typedef struct { char pad[0xd5c]; P(PD) d; } O;
extern void *func_002640c8(int size, int align);
extern void *func_00264068(void *m);
extern void func_00263fa4(void *p, O *o, int a, int b, FU y);
void func_001664d4(void *self, O *o, int a, int b, FU y) {
    void *m, *p;
    G **pg = &data_00c42554;
    if (o->d->id == (*pg)->cur) {
        m = func_002640c8(0xc8, 0x10);
        p = m ? func_00264068(m) : 0;
        func_00263fa4(p, o, a, b, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
