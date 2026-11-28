#include "types.h"
typedef struct MtDTI MtDTI;
struct MtDTI { void *vt; u32 id; u32 pad[2]; MtDTI *parent; };
typedef struct Obj Obj;
typedef struct ObjVt { void *s[5]; MtDTI *(*getDTI)(Obj *); } ObjVt;
struct Obj { ObjVt *vt; };
extern MtDTI cGUIInstAnimation_DTI;
extern Obj *func_00a2dd50(void *self, u32 id, s32 z);
static __inline s32 isKindOf(MtDTI *d, MtDTI *t)
{
    if (d->id == t->id) return 1;
    for (d = d->parent; d; d = d->parent)
        if (d->id == t->id) return 1;
    return 0;
}
Obj *findNodeByType_00af1fbc(void *self, u32 id)
{
    Obj *p = func_00a2dd50(self, id, 0);
    Obj *o;
    MtDTI *d;
    Obj *r;
    if (p == 0) return p;
    o = p;
    d = o->vt->getDTI(o);
    if (d->id == cGUIInstAnimation_DTI.id) goto found;
    r = 0;
    for (d = d->parent; d; d = d->parent)
        if (d->id == cGUIInstAnimation_DTI.id) goto found;
    return r;
found:
    return o;
}
