/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct Unit Unit;
typedef struct UnitVtbl { void *slot[16]; void (*kill)(Unit *self); } UnitVtbl;
struct Unit { UnitVtbl *vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { u32 f0; Unit *child; } Holder;
typedef struct uEffect005 { Unit base; u8 pad[0xbc - 8]; Holder *h; } uEffect005;


void uEffect030_vf16(uEffect005 *self)
{
    Holder *h;
    die(&self->base);
    h = self->h;
    if (h->child) {
        if (!alive(h->child)) {
            h->child = 0;
        } else {
            killChild(self, h->child);
        }
    }
}
