#include "types.h"
typedef struct Obj { void *vt; } Obj;
extern Obj *init_001f56e4(Obj *self);
extern void *uStagePropertyScheduler_vftable;
Obj *func_004808e4(Obj *self)
{
    Obj *p = init_001f56e4(self);
    p->vt = &uStagePropertyScheduler_vftable;
    return p;
}
