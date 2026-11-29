#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
typedef struct { int d; float y; } S2; typedef struct { int d; float y, z; } S3;
extern void *func_002f8874(int size, int align);
extern void *init_002f87f0(void *m);
extern void func_002f8714(void *p, int a, int b, int c, float x, S2 s);


void func_001631c4(void *self, int a, int b, int c, float x, S2 s) {
    void *m, *p;
    
    if (data_00c42554->cur == s.d) {
        m = func_002f8874(0xe0, 0x10);
        p = m ? init_002f87f0(m) : 0;
        func_002f8714(p, a, b, c, x, s);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
