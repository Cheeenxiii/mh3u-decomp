// armcc build 791, flag set 0 (jump table: masked match; symbol size should be 0x1c8, not 0x184)
#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[3]; u8 f3; u8 pad4[0x3c - 4]; f32 f3c; u8 pad40[0x124 - 0x40]; f32 f124; u8 pad128[0x28c - 0x128]; f32 f28c; } P;
typedef struct {
    f32 a;
    u8 pad4[0xc - 4];
    f32 fc;
    f32 f10;
    u8 pad14[0x2f - 0x14];
    u8 f2f, f30, f31;
} S;
typedef struct {
    u8 pad[0x1a48];
    P(P) p;
    u8 pad1a4c[0x1e70 - 0x1a4c];
    S s;
} Em;

s32 func_00703680(Em *self);
f32 func_00856478(Em *self);
f32 func_0083db3c(Em *self);
u8 func_008559a4(Em *self, s32 a);

s32 uEm015_vf76(Em *self, s32 kind) {
    S *s = &self->s;
    switch (kind) {
    case 0: {
        f32 d = self->p->f28c - self->p->f3c;
        if (d >= 700.0f) return 2;
        if (d >= 200.0f) return 1;
        if (d <= -700.0f) return 4;
        if (d <= -200.0f) return 3;
        break;
    }
    case 1:
        return func_00703680(self);
    case 2:
        if (self->p->f3 == 0xf) return s->f2f;
        return 1;
    case 3:
        break;
    case 4:
        if (s->f10 < 900.0f) break;
        return 1;
    case 5: {
        f32 f = func_00856478(self) + 100.0f;
        f32 x = func_0083db3c(self);
        if (self->p->f124 - f * x < self->p->f3c) return 1;
        break;
    }
    case 6:
        if (s->f30) return 1;
        return 0;
    case 7:
        if (func_008559a4(self, 3) >= 3) break;
        if (func_00703680(self)) return 1;
        return 0;
    case 8:
        if (s->fc > 0.0f) return 1;
        break;
    case 9:
        return s->f31;
    }
    return 0;
}
