#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; u8 pad[0x48]; u32 f4c; } Obj;
extern Obj *func_0029c008(s32, s32);
extern Obj *func_00298994(Obj *self);
extern P(void) data_00b5155c;
Obj *func_00a0f1e0(void)
{
    Obj *p = func_0029c008(0x60, 0x10);
    if (p) {
        p = func_00298994(p);
        p->f4c = 0x16;
        p->vt = &data_00b5155c;
    }
    return p;
}
