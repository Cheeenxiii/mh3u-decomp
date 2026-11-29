#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { char dtpad2_80[80]; int p0; unsigned char id; } PD;
typedef struct { char pad[0xd5c]; P(PD) d; } O;
extern void *func_001a9d28(int size, int align);
extern void *func_001a9cb4(void *m);
extern void startMotion_001a7c68(void *p, O *o, int a, int b, FU y);
void func_00166c60(void *self, O *o, int a, int b, FU y) {
    void *m, *p;
    G **pg = &data_00c42554;
    if (o->d->id == (*pg)->cur) {
        m = func_001a9d28(0x118, 0x10);
        p = m ? func_001a9cb4(m) : 0;
        startMotion_001a7c68(p, o, a, b, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
