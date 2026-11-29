#include "ptr.h"
typedef struct { unsigned short h0; char p[6]; unsigned short h8; char q[14]; } E;
typedef struct { char pad[0x50]; E e[2]; } S;
extern P(char) data_00beb670;
extern void func_0031f11c(void *out, S *s, int i, int n, int a, int b, int c);
void func_0031d1ec(void)
{
    char *g = data_00beb670;
    unsigned i;
    S *s;
    if (g == 0) return;
    s = (S *)(g + 0x88);
    for (i = 0; i < 2; i++) {
        E *e = &s->e[i];
        if (e->h0 != 0 && e->h8 == 1) {
            int tmp[2];
            func_0031f11c(tmp, s, i, 0xa, 0, 0, 0);
        }
    }
}
