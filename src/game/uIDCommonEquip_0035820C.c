#include "ptr.h"
typedef union { float f; unsigned u; } FU;
typedef struct { FU f; P(void) buf; } T;
extern int func_00582a04(void *a, int b, int c, int d, T t);
extern void func_00358334(void *self, void *a, void *buf, int e, FU f);
void func_0035820c(void *self, void *a, int b, int c, int d, int e, FU f)
{
    int buf[6];
    FU g = f;
    T t;
    t.f = g; t.buf = buf;
    if (func_00582a04(a, b, c, d, t) != 1)
        func_00358334(self, a, buf, e, g);
}
