/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0xb4];
    u32 *unkbc;
} Unk;

void uEffect005_vf16(Unk *self)
{
    u32 *p;
    u32 v;

    if ((self->flags & 0x2000) >> 0xd) {
        return;
    }
    v = self->flags & 7;
    if (v != 2 && v != 1) {
        return;
    }
    self->flags = (self->flags & ~7) | 3;

    p = self->unkbc;
    if (p[1] != 0) {
        u32 t = p[1];
        u32 m = t & 7;
        if (m != 2 && m != 1) {
            p[1] = 0;
            return;
        }
        if (m == 2 || m == 1) {
            ((void (*)(void))((u32 *)t)[0x10])();
        }
        self->unkbc[1] = 0;
    }
}
