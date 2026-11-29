#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
typedef union { float f; unsigned u; } FU;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);

extern void *func_001aafc0(int size, int align);
extern void *init_001aaf50(void *m);
extern void func_001aae6c(void *p, int a, int b, int c, float x, int d);
void printDebugLog(void *self, int a, int b, int c, float x, int d) {
    void *m, *p;
    
    if (data_00c42554->cur == d) {
        m = func_001aafc0(0xd0, 0x10);
        p = m ? init_001aaf50(m) : 0;
        func_001aae6c(p, a, b, c, x, d);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
