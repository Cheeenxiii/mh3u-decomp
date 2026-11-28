/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xd5c];
    u32 field_d5c;
} S;

void func_008fe170(void)
{
    S *s;
    f32 *p;
    f32 v;

    s = (S *)0;
    p = (f32 *)(s->field_d5c + 0x570);
    v = *p;
    if (v < 0.0f)
    {
        *(f32 *)((u8 *)p + 4) = 0.0f;
    }
    else
    {
        *(f32 *)((u8 *)p + 4) = v;
    }
    *(f32 *)p = v + *(f32 *)((u8 *)p + 8);
}
