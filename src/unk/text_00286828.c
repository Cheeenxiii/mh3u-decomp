#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef struct Sub Sub;
typedef void FnFc(Sub *self, void *a, void *b);
struct SubVt { P(void) f[10]; FPTR(FnFc) fc; };
struct Sub { P(struct SubVt) vt; };
typedef s32 FnF18(Obj *self);
struct ObjVt { P(void) f[6]; FPTR(FnF18) f18; };
struct Obj { P(struct ObjVt) vt; u8 pad[0x74]; P(Sub) sub; };
extern void func_0022d080(Obj *self);
extern __weak void release_0022d104(Obj *self);
void func_00286828(Obj *self, void *a, void *b)
{
    func_0022d080(self);
    if (self->sub && !CALL_FPTR(self->vt->f18)(self))
        CALL_FPTR(self->sub->vt->fc)(self->sub, a, b);
    release_0022d104(self);
}
