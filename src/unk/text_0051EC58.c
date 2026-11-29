#include "types.h"
#include "ptr.h"

typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
typedef struct { u8 pad[0x70]; u32 fl; } Obj;
typedef struct Child Child;
typedef void FnF5c(Child *);
typedef struct { P(void) pad[23]; FPTR(FnF5c) f5c; } Vt;
struct Child { P(Vt) vt; };
typedef struct { s32 f0, f4; Obj *o8, *oc, *o10; s32 f14, f18; Obj *o1c, *o20; P(Child) c[2]; } Self;
static __inline void off(Obj *o) { o->fl &= ~1; }

void disableObjects(Self *self)
{
    s32 i;
    if (self->o8) {
        off(self->o8);
        if (self->oc) off(self->oc);
        if (self->o10) off(self->o10);
        if (self->o1c) {
            off(self->o1c);
            if (self->o1c) off(self->o20);
        }
    }
    for (i = 0; i < 2; i++) {
        if (self->c[i]) CALL_FPTR(self->c[i]->vt->f5c)(self->c[i]);
    }
}

void func_0051ed0c(void)
{
}
