#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef struct Sub Sub;
typedef void FnFc(Sub *self, void *a, void *b);
struct SubVt { P(void) f[3]; FPTR(FnFc) fc; };
struct Sub { P(struct SubVt) vt; };
typedef s32 FnF18(Obj *self);
struct ObjVt { P(void) f[6]; FPTR(FnF18) f18; };
struct Obj { P(struct ObjVt) vt; u8 pad[0x80]; P(Sub) sub; };
extern void func_0022d080(Obj *self);
extern __weak void release_0022d104(Obj *self);
void func_0046c4f8();

void func_002844f4(Obj *self, void *a, void *b)
{
    func_0022d080(self);
    if (self->sub && !CALL_FPTR(self->vt->f18)(self))
        CALL_FPTR(self->sub->vt->fc)(self->sub, a, b);
    release_0022d104(self);
}

void func_00284550(s32 arg0) {

}

void func_00284554(s32 arg0, s32 arg1, s32 arg2) {
    func_0046c4f8(arg0 + 0x28, arg1, 1 | 0x100, 1, /* extra? */ 1, /* extra? */ arg2);
}
