#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);

extern void *func_001c982c(int size, int align);
extern void *init_001c97bc(void *m);
extern void func_001c80e0(void *p, int a, int b, int c, FU y);


void func_0016693c(void *self, int a, int b, int c, FU y) {
    void *m, *p;
    
    if (data_00c42554->cur == c) {
        m = func_001c982c(0xd0, 0x10);
        p = m ? init_001c97bc(m) : 0;
        func_001c80e0(p, a, b, c, y);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
