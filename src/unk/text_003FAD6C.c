#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern void *uSysIDGalleryDemo_vftable;
Obj *func_003fad6c(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uSysIDGalleryDemo_vftable;
    return p;
}
