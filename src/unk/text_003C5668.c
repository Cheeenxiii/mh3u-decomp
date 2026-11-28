#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *init_001f56e4(Obj *self);
extern void *uStageScheduler_vftable;
Obj *func_003c5668(Obj *self)
{
    Obj *p = init_001f56e4(self);
    p->vt = &uStageScheduler_vftable;
    return p;
}
