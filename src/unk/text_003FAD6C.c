#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_0056500c(Obj *self);
extern void *uSysIDGalleryDemo_vftable;
Obj *func_003fad6c(Obj *self)
{
    Obj *p = func_0056500c(self);
    p->vt = &uSysIDGalleryDemo_vftable;
    return p;
}
