#include "types.h"
#include "ptr.h"

s32 uGameCamera_resetCameraState_0026d608(s32);
void func_0097e030(s32);
extern s32 data_00cbf3a8;
typedef struct Sub { u8 p[0x708]; u16 f708; } Sub;
typedef struct Own { u8 p[0x44]; f32 f44; u8 p2[0x190]; Sub s; } Own;
typedef struct A { u8 p[0x14]; P(Own) f14; } A;
static __inline Sub *sub(A *self) { return self->f14 ? &self->f14->s : 0; }

void clearItems_00256810(u8 *arg0) {
    u32 var_r4;
    s32 *p;

    uGameCamera_resetCameraState_0026d608(*(s32 *)(arg0 + 0x14));
    p = &data_00cbf3a8;
    var_r4 = 0;
    do {
        if (p[var_r4] != 0) {
            func_0097e030(p[var_r4]);
        }
        p[var_r4] = 0;
        var_r4 += 1;
    } while (var_r4 < 0x51U);
}

s32 isBelowThreshold(A *self)
{
    Sub *s = sub(self);
    if (s == 0) return 0;
    if ((s->f708 & 7) == 0) return 0;
    if (self->f14->f44 < 0.0f) return 1;
    return 0;
}
