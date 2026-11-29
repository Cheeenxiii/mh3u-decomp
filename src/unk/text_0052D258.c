#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef void *FnF28(Obj *self, s32 a, s32 b);
struct ObjVt { P(void) f[10]; FPTR(FnF28) f28; };
struct Obj { P(struct ObjVt) vt; u8 pad[0xe0]; P(void) e4; };
void func_0052d258(Obj *self)
{
    if (!self->e4)
        self->e4 = CALL_FPTR(self->vt->f28)(self, 0x36, 0);
}
