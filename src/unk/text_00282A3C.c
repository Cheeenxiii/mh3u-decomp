#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern void *uSysIDLobby_vftable;
Obj *func_00282a3c(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uSysIDLobby_vftable;
    return p;
}
