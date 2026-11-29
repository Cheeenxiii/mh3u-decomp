#include "types.h"
typedef struct Obj Obj;
typedef struct Sub Sub;
struct SubVt { void *f[10]; void (*fc)(Sub *self, void *a, void *b); };
struct Sub { struct SubVt *vt; };
struct ObjVt { void *f[6]; s32 (*f18)(Obj *self); };
struct Obj { struct ObjVt *vt; u8 pad[0x74]; Sub *sub; };
extern void func_0022d080(Obj *self);
extern __weak void release_0022d104(Obj *self);
void func_00286828(Obj *self, void *a, void *b)
{
    func_0022d080(self);
    if (self->sub && !self->vt->f18(self))
        self->sub->vt->fc(self->sub, a, b);
    release_0022d104(self);
}
