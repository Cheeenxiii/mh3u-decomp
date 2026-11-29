#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { char pad[0xf]; unsigned char id; } O;
extern void *func_001ad724(int size, int align);
extern void *init_001ad6bc(void *m);
extern void func_001acfb4(void *p, int a, int b, O *o, float x, FU y);
void func_001667f4(void *self, int a, int b, O *o, float x, FU y) {
    void *m, *p;
    
    if (o->id == data_00c42554->cur) {
        m = func_001ad724(0xc8, 0x10);
        p = m ? init_001ad6bc(m) : 0;
        func_001acfb4(p, a, b, o, x, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
