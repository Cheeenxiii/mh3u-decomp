#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *init_00537520(Obj *self);
extern P(void) uIDLobbyGuildCardBG_vftable;
Obj *func_0042fe00(Obj *self)
{
    Obj *p = init_00537520(self);
    p->vt = &uIDLobbyGuildCardBG_vftable;
    return p;
}
