#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern P(void) uSysIDGalleryDemo_vftable;
Obj *func_003fad6c(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uSysIDGalleryDemo_vftable;
    return p;
}
