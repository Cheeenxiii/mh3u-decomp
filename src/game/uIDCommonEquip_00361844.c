#include "ptr.h"
typedef unsigned char u8;
typedef struct { int a, b; } P;
typedef struct { int s; P(u8) e; } T;
extern int func_005831c8(void *a, int b, int c, int s50, int s54, int s58, int s5c, u8 *e, void *buf);
extern void func_003619f0(void *self, void *a, void *buf, int d, u8 e);
void func_00361844(void *self, void *a, int b, int c, int s50, int s54, int s58, int s5c, int d, u8 e)
{
    int buf[6]; int r;
    {  r = func_005831c8(a, b, c, s50, s54, s58, s5c, &e, buf); }
    if (r != 1)
        func_003619f0(self, a, buf, d, e);
}
