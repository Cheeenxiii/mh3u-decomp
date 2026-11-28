/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x9000];
    u8 pad1[0xb50];
    u32 field;
} S;

extern void *func_00471250(u32);

void func_009687ec(S *s, u32 a, u32 b)
{
    u32 *p;
    u32 v;
    u8 *q;

    if (s->field != 0) {
        p = func_00471250(s->field);
        if (p != 0) {
            v = p[2];
            q = (u8 *)s + (v * 16 - v) * -8 + 4;
            *(u32 *)(q + 4) = a;
            *(float *)(q + 0xc) = (float)b;
            q[8] = 1;
        }
    }
}
