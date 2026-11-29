#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern void *uIDLobbyGuildCardBG_vftable;
extern Obj *func_0042fe44(s32, s32);
extern Obj *init_00537520(Obj *self);
Obj *func_00a26358(void)
{
    Obj *p = func_0042fe44(0x1e8, 0x10);
    if (p) {
        p = init_00537520(p);
        p->vt = &uIDLobbyGuildCardBG_vftable;
    }
    return p;
}
