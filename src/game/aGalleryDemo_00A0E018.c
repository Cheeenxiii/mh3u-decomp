#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b511a0;
extern Obj *func_0028ee5c(s32, s32);
extern Obj *init_0028dad8(Obj *self);
Obj *func_00a0e020(void)
{
    Obj *p = func_0028ee5c(0x20, 0x10);
    if (p) {
        p = init_0028dad8(p);
        p->vt = &data_00b511a0;
    }
    return p;
}
