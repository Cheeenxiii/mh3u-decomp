/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEffect */
#include "types.h"
typedef struct Unit Unit;
typedef struct UnitVtbl { void *slot[16]; void (*kill)(Unit *self); } UnitVtbl;
struct Unit { UnitVtbl *vt; union { struct { u32 state : 3; u32 rest : 29; } b; u32 flags; } u; };
typedef struct Holder { u32 f0; Unit *child; } Holder;
typedef struct uEffect030 { Unit base; u8 pad[0xbc - 8]; Holder *h; } uEffect030;

void uEffect030_vf16(uEffect030 *self)
{
    u32 flags;
    Holder *h;
    Unit *child;

    flags = self->base.u.flags;
    if ((flags & 0x2000) == 0 && ((flags & 7) == 2 || (flags & 7) == 1)) {
        self->base.u.flags = (flags & 0xfffffff8) | 3;
    }
    h = self->h;
    child = h->child;
    if (child != 0) {
        u32 st = child->u.flags & 7;
        if (st == 2 || st == 1) {
            if (st == 2 || st == 1) {
                (*(void (**)(Unit *))(*(u32 *)child + 0x40))(child);
                self->h->child = 0;
            }
        } else {
            self->h->child = 0;
        }
    }
}
