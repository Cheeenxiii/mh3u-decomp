#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern Obj *func_009bdb94(Obj *self);
extern P(void) uQnpc000_vftable;
Obj *func_00977e60(Obj *self)
{
    Obj *p = func_009bdb94(self);
    p->vt = &uQnpc000_vftable;
    return p;
}
