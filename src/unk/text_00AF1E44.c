#include "ptr.h"


typedef int s32;
typedef struct DTI { P(void) vt; s32 id; s32 pad[2]; P(struct DTI) parent; } DTI;
typedef struct Obj Obj;
typedef DTI *FnGetDTI(Obj *);
typedef struct { P(void) f[5]; FPTR(FnGetDTI) getDTI; } VT;
struct Obj { P(VT) vt; };
extern Obj *func_003e522c(void *, s32);
extern DTI cGUIObject_DTI;
extern DTI cGUIObjMessage_DTI;

Obj *findNodeById_00af1e44(void *self, void *p, s32 id)
{
    Obj *o;
    Obj *q;
    DTI *d;
    Obj *r;
    if (p == 0) return 0;
    q = func_003e522c(p, id);
    if (q == 0) return q;
    o = q;
    d = CALL_FPTR(o->vt->getDTI)(o);
    if (d->id == cGUIObject_DTI.id) goto found;
    r = 0;
    for (d = d->parent; d; d = d->parent)
        if (d->id == cGUIObject_DTI.id) goto found;
    return r;
found:
    return o;
}

Obj *func_00af1ec4(void *self, void *p, s32 id)
{
    Obj *o;
    Obj *q;
    DTI *d;
    Obj *r;
    if (p == 0) return 0;
    q = func_003e522c(p, id);
    if (q == 0) return q;
    o = q;
    d = CALL_FPTR(o->vt->getDTI)(o);
    if (d->id == cGUIObjMessage_DTI.id) goto found;
    r = 0;
    for (d = d->parent; d; d = d->parent)
        if (d->id == cGUIObjMessage_DTI.id) goto found;
    return r;
found:
    return o;
}
