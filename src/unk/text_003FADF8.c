#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern P(void) uSysIDGalleryMenu_vftable;
Obj *func_003fadf8(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uSysIDGalleryMenu_vftable;
    return p;
}
