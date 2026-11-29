#include "types.h"
typedef struct Obj { void *vt; u8 pad[0x2c]; u32 f30; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern void *uSysIDCustom_vftable;
Obj *func_002c5dbc(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->f30 = 0;
    p->vt = &uSysIDCustom_vftable;
    return p;
}
