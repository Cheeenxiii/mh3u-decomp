#include "types.h"
#include "ptr.h"
typedef struct { u16 h0; u16 h2; } E;
typedef struct { u8 pad[0xd5c]; P(u8) d; } Self;
s32 func_0057e268(Self *self, u8 *a, s32 b, u8 *fl, s32 *out)
{
    u8 *d = self->d;
    E *e = 0;
    s32 r = 0;
    out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0; out[4] = 0; out[5] = 0;
    if (d == 0 || a == 0) return 1;
    *fl |= 0x20;
    switch (*a) {
    case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19:
        e = (E *)(d + 0x3b0); break;
    case 1: e = (E *)(d + 0x2f0); break;
    case 2: e = (E *)(d + 0x300); break;
    case 3: e = (E *)(d + 0x310); break;
    case 4: e = (E *)(d + 0x320); break;
    case 5: e = (E *)(d + 0x330); break;
    case 6: e = (E *)(d + 0x340); break;
    default: r = 1; break;
    }
    if (*fl & 1) {
        out[0] = (s32)a;
        if (e && (e->h2 | b) == 0) *fl &= ~8;
    } else {
        if (b) out[0] = b; else out[0] = (s32)e;
    }
    if (b) {
        out[3] = b;
        *fl |= 0x10;
    } else {
        out[3] = (s32)e;
    }
    return r;
}
