#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
typedef struct { char pad[0xe3b]; unsigned char id; } O;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
extern void *func_001d9844(int size, int align);
extern void *init_001d97b8(void *m);
extern void func_001d61e8(void *p, O *o, int a, int b, float x, FU y);
void func_0016052c(void *self, O *o, int a, int b, float x, FU y) {
    void *m, *p;
    if (o->id == data_00c42554->cur) {
        m = func_001d9844(0xe0, 0x10);
        p = m ? init_001d97b8(m) : 0;
        func_001d61e8(p, o, a, b, x, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
