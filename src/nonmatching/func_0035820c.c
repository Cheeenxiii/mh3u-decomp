/* Not matching yet: equivalent code, a few instructions differ. */
typedef union { float f; unsigned u; } FU;
extern int func_00582a04(void *a, int b, int c, int d, FU f, void *buf);
extern void func_00358334(void *self, void *a, void *buf, int e, FU f);
static __inline void *bp(void *p) { return p; }
void func_0035820c(void *self, void *a, int b, int c, int d, int e, FU f)
{
    int buf[6];
    FU g = f;
    if (func_00582a04(a, b, c, d, g, bp(buf)) != 1)
        func_00358334(self, a, buf, e, g);
}
