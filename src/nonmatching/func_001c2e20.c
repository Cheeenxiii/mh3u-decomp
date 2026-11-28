/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xa0];
    u32 *field_a0;
    u8 pad1[0x14];
    u32 *field_b8;
} S;

extern void func_001c2e20_helper(u32 *a, u32 b);

void func_001c2e20(S *s, u32 *src, u32 val)
{
    u32 *p;
    u32 *q;
    u32 *r;

    s->field_b8[0] = 1;
    s->field_a0[3] = 0x16;
    s->field_a0[0x18] = val;
    p = s->field_a0;
    p[0x10] = src[0];
    p[0x11] = src[1];
    p[0x12] = src[2];
    *(f32 *)&p[0x13] = 0.0f;
    q = s->field_a0;
    q[2] = 0;
    r = s->field_a0;
    *(f32 *)&r[9] = 0.0f;
    s->field_a0[1] = 1;
    func_001c2e20_helper(s->field_a0, 0);
}
