#include "ptr.h"


typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
extern void *func_001c6c58(int size, int align);
extern void *func_001c6be0(void *m);
extern void initEffect(void *p, int a, int b, int c, float x, int d);
typedef struct { int d; float y; } S2; typedef struct { int d; float y, z; } S3;
extern void *func_001c982c(int size, int align);
extern void *init_001c97bc(void *m);
extern void func_001c9704(void *p, int a, int b, int c, float x, S2 s);

void printDebugLog_00162fbc(void *self, int a, int b, int c, float x, int d) {
    void *m, *p;
    
    if (data_00c42554->cur == d) {
        m = func_001c6c58(0x108, 0x10);
        p = m ? func_001c6be0(m) : 0;
        initEffect(p, a, b, c, x, d);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}

void func_00163060(void *self, int a, int b, int c, float x, S2 s) {
    void *m, *p;
    
    if (data_00c42554->cur == s.d) {
        m = func_001c982c(0xd0, 0x10);
        p = m ? init_001c97bc(m) : 0;
        func_001c9704(p, a, b, c, x, s);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
