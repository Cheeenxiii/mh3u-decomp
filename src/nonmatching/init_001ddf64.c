/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_000264fc4(void);

typedef struct {
    u8 pad0[0xac];
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
    u32 field_bc;
    u8 pad_c0[0x14];
    f32 field_d4;
    u8 pad_d8[0x14];
    f32 field_ec;
} S;

void init_001ddf64(S *s)
{
    u32 v;
    f32 f;
    v = func_000264fc4();
    f = 0.0f;
    s->field_d4 = f;
    s->field_ec = f;
    s->field_b0 = 0;
    s->field_b4 = 0;
    s->field_ac = 0x2c;
    s->field_b8 = 0;
    s->field_bc = (u32)((u8 *)s + 0xb0);
    *(u32 *)s = v;
}
