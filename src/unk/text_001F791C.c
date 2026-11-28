#include "types.h"
typedef struct Obj { void *vt; u8 pad[0x2c]; u32 f30; } Obj;
extern Obj *func_0056500c(Obj *self);
extern void *uSysIDMenu_vftable;
Obj *func_001f791c(Obj *self)
{
    Obj *p = func_0056500c(self);
    p->f30 = 0;
    p->vt = &uSysIDMenu_vftable;
    return p;
}
