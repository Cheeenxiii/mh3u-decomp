/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x20];
    u32 field_20;
    u32 field_24;
    u32 field_28;
    f32 field_2c;
} S;

void func_0097da80(u8 *r0, u32 *r1)
{
    u32 r3;
    S *p;

    p = (S *)(r0 + (0x10 & (*(u32 *)(r0 + 0xc) >> 20)));
    p->field_20 = *r1++;
    p->field_24 = *r1++;
    p->field_28 = *r1++;
    p->field_2c = 1.0f;
}
