#include "ptr.h"
typedef int s32;
typedef unsigned int u32;
typedef struct DTI { P(void) vt; s32 id; s32 pad[2]; P(struct DTI) parent; } DTI;
typedef struct Obj Obj;
typedef DTI *FnGetDTI(Obj *);
typedef struct { P(void) f[5]; FPTR(FnGetDTI) getDTI; } VT;
struct Obj { P(VT) vt; char pad[0x64]; u32 f68; char pad2[0x84 - 0x6c]; P(Obj) parent; char pad3[0x9c - 0x88]; u32 f9c; };
extern DTI cGUIObjRoot_DTI;
void uDrawIDGUI_setVisible(Obj *self, u32 v)
{
    Obj *o;
    DTI *d;
    if ((self->f68 & 1) != v) {
    if (v) self->f68 |= 1; else self->f68 &= ~1;
    o = self;
    do {
        d = CALL_FPTR(o->vt->getDTI)(o);
        if (d->id == cGUIObjRoot_DTI.id) goto found;
        for (d = d->parent; d; d = d->parent)
            if (d->id == cGUIObjRoot_DTI.id) goto found;
        o = o->parent;
    } while (o);
    return;
found:
    if (o) o->f9c |= 1;
    }
}
