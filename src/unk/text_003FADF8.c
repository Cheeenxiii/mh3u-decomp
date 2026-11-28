#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *func_0056500c(Obj *self);
extern void *uSysIDGalleryMenu_vftable;
Obj *func_003fadf8(Obj *self)
{
    Obj *p = func_0056500c(self);
    p->vt = &uSysIDGalleryMenu_vftable;
    return p;
}
