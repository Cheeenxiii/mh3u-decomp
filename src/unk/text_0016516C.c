#include "ptr.h"
typedef struct { char pad[0xee]; unsigned char cur; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void *func_001c0700(int size, int align);
extern void *func_001c0688(void *m);
extern void func_001c0614(void *p, int a, int b, int c);
extern void sUnit_addBottom(void *mgr, int k, void *p, unsigned long long f);
void func_0016516c(void *self, int a, int b, int c) {
    void *m, *p;
    if (data_00c42554->cur == b) {
        m = func_001c0700(0x128, 0x10);
        p = m ? func_001c0688(m) : 0;
        func_001c0614(p, a, b, c);
        sUnit_addBottom(data_00ca898c, 0xd, p, 0);
    }
}
