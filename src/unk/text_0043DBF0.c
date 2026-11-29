#include "types.h"

typedef struct { int a, b; int m; } T;
extern void checkCollision_0043bc54(void *self, void *a, void *b, void *c, int p, T t);

void func_0043dbf0(void)
{
}

void func_0043dbf4(void *self, void *a, void *b, void *c, int p, int x, int y)
{
    T t;
    t.a = x; t.b = y; t.m = -1;
    checkCollision_0043bc54(self, a, b, c, p, t);
}
