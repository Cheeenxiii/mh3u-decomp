#include "types.h"
#include "ptr.h"
typedef struct Sub { u8 f0; } Sub;
typedef struct Em { P(void) vt; u32 flags; u8 pad[0xd60 - 8]; Sub s; } Em;
typedef struct Mgr { u8 pad[0x14]; P(Em) em[0x20]; } Mgr;
extern P(Mgr) data_00c1bff8;
extern s32 uEm041_isInAreaRange(Em *em, s32 a, s32 b, s32 c, f32 f);
static __inline s32 alive(Em *e) { u32 s = e->flags & 7; return s == 2 || s == 1; }
static __inline Em *get(Mgr *m, s32 i)
{
    Em *e = m->em[i];
    if (e && !alive(e)) m->em[i] = 0;
    return m->em[i];
}
Sub *findFreeSlot(void *self, s32 a, s32 b, s32 c, f32 f)
{
    s16 i = 0; s32 n = 0x20;
    do {
        Em *e = get(data_00c1bff8, i);
        if (e) { Sub *s = &e->s;
        if (uEm041_isInAreaRange(e, a, b, c, f))
            return s; }
        i++;
    } while (i < n);
    return 0;
}
