#include "types.h"

typedef struct Sub { u8 f0; } Sub;
typedef struct Em { void *vt; u32 flags; u8 pad[0xd60 - 8]; Sub s; } Em;
typedef struct Mgr { u8 pad[0x14]; Em *em[0x20]; } Mgr;
extern Mgr *data_00c1bff8;
extern s32 func_00844834(Em *em, s32 a, s32 b, s32 c, f32 f);
static __inline s32 alive(Em *e) { u32 s = e->flags & 7; return s == 2 || s == 1; }

static __inline Em *get(Mgr *m, s32 i)
{
    Em *e = m->em[i];
    if (e && !alive(e)) m->em[i] = 0;
    return m->em[i];
}
Sub *func_005be88c(void *self, s32 a, s32 b, s32 c, f32 f)
{
    s16 i = 0; s32 n = 0x20;
    do {
        Em *e = get(data_00c1bff8, i);
        if (e) { Sub *s = &e->s;
        if (func_00844834(e, a, b, c, f))
            return s; }
        i++;
    } while (i < n);
    return 0;
}

s32 func_005be938(s32 arg0, s32 arg1) {
    u8 var_r2;
    u8 *temp_r3;

    var_r2 = 0;
loop_1:
    temp_r3 = (u8 *) (arg0 + (var_r2 * 0x28) + 0x3000 + 0xF50);
    if ((*(s16 *)((u8 *)(temp_r3) + 0x1C)) == arg1) {
        if (!((*(s32 *)((u8 *)(temp_r3) + 0x14)) & 8)) {
            return 1;
        }
        goto block_6;
    }
    var_r2 += 1;
    if ((u32) var_r2 >= 6U) {
block_6:
        return 0;
    }
    goto loop_1;
}
