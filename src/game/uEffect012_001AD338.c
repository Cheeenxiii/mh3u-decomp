#include "types.h"
#include "ptr.h"
typedef union Fl { u32 all; struct { u32 state:3; u32 rest:29; } b; } Fl;
typedef struct Ch Ch;
typedef void FnKill(Ch *self);
typedef struct CVt { P(void) s[16]; FPTR(FnKill) kill; } CVt;
struct Ch { P(CVt) vt; Fl fl; };
typedef struct H { u8 pad[0xc]; P(Ch) child; } H;
typedef struct Obj { u8 pad0[4]; Fl fl; u8 pad1[0xc0 - 8]; P(H) h; } Obj;
static __inline s32 alive(Fl f)
{
    return f.b.state == 2 || f.b.state == 1;
}
static __inline void killChild(Obj *self)
{
    if (alive(self->h->child->fl)) {
        CALL_FPTR(self->h->child->vt->kill)(self->h->child);
        self->h->child = 0;
    }
}
void uEffect012_vf16(Obj *self)
{
    {
        u32 x = (self->fl.all & 0x2000) >> 13;
        if (x == 0 && alive(self->fl))
            self->fl.b.state = 3;
    }
    if (self->h->child) {
        if (!alive(self->h->child->fl))
            self->h->child = 0;
        else
            killChild(self);
    }
}
