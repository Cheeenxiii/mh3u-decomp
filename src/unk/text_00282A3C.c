#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern P(void) uSysIDLobby_vftable;
Obj *func_00282a3c(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uSysIDLobby_vftable;
    return p;
}
