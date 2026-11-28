

typedef unsigned char u8;
extern int func_0057e268(void *a, int b, int c, u8 *e, void *buf);
extern void func_003619f0(void *self, void *a, void *buf, int d, u8 e);

void func_00361930(void *self, void *a, int b, int c, int d, u8 e)
{
    int buf[6];
    if (func_0057e268(a, b, c, &e, buf) != 1)
        func_003619f0(self, a, buf, d, e);
}

static __inline void q(void *self, void *a, int b, int c, int d, u8 e)
{
    int buf[6];
    if (func_0057e268(a, b, c, &e, buf) != 1)
        func_003619f0(self, a, buf, d, e);
}
void func_0036198c(void *self, void *a, int b, int d, u8 e)
{
    q(self, a, b, 0, d, e);
}
