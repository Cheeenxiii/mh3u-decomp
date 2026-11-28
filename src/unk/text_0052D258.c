#include "types.h"
typedef struct Obj Obj;
struct ObjVt { void *f[10]; void *(*f28)(Obj *self, s32 a, s32 b); };
struct Obj { struct ObjVt *vt; u8 pad[0xe0]; void *e4; };
void func_0052d258(Obj *self)
{
    if (!self->e4)
        self->e4 = self->vt->f28(self, 0x36, 0);
}
