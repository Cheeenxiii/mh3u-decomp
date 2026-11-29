#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern void *uIDStartMenuCI_vftable;
extern Obj *func_003a2858(s32, s32);
extern Obj *init_001f56e4(Obj *self);
Obj *func_00a17584(void)
{
    Obj *p = func_003a2858(0x58, 0x10);
    if (p) {
        p = init_001f56e4(p);
        p->vt = &uIDStartMenuCI_vftable;
    }
    return p;
}
