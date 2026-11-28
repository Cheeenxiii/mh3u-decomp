

typedef unsigned char u8;
extern int func_0057e268(void *a, int b, int c, u8 *e, void *buf);
extern void func_00358334(void *self, void *a, void *buf, int d, u8 e);

void func_00358274(void *self, void *a, int b, int c, int d, u8 e)
{
    int buf[6];
    if (func_0057e268(a, b, c, &e, buf) != 1)
        func_00358334(self, a, buf, d, e);
}

static __inline void q(void *self, void *a, int b, int c, int d, u8 e)
{
    int buf[6];
    if (func_0057e268(a, b, c, &e, buf) != 1)
        func_00358334(self, a, buf, d, e);
}
void func_003582d0(void *self, void *a, int b, int d, u8 e)
{
    q(self, a, b, 0, d, e);
}
