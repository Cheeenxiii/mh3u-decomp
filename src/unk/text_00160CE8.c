#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { char dtpad2_80[80]; int p0; unsigned char id; } PD;
typedef struct { char pad[0xd5c]; P(PD) d; } O;
extern void *func_001efe90(int size, int align);
extern void *init_001efe04(void *m);
extern void startPlay(void *p, O *o, int a, int b, float x, FU y);
void func_00160ce8(void *self, O *o, int a, int b, float x, FU y) {
    void *m, *p;
    G **pg = &data_00c42554;
    if (o->d->id == (*pg)->cur) {
        m = func_001efe90(0xe0, 0x10);
        p = m ? init_001efe04(m) : 0;
        startPlay(p, o, a, b, x, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
