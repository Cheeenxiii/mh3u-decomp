#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { char pad[0xe3b]; unsigned char id; } O;
extern void *func_002f7df0(int size, int align);
extern void *func_002f7d80(void *m);
extern void func_002f715c(void *p, O *o, int a, int b, float x, FU y);
void func_001601a8(void *self, O *o, int a, int b, float x, FU y) {
    void *m, *p;
    if (o->id == data_00c42554->cur) {
        m = func_002f7df0(0x168, 0x10);
        p = m ? func_002f7d80(m) : 0;
        func_002f715c(p, o, a, b, x, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
