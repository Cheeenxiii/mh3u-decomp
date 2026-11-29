#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect055_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect055_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect055_DTI.tag);
}
typedef struct Sub { s32 w[7]; f32 f1c; s32 w2[2]; P(struct Sub) self; } Sub;
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; Sub s; } Obj;
extern P(void) data_00b4ea68;
extern Obj *func_00264fc4(Obj *self);
static __inline void setf(Sub *s, s32 v) { s->f1c = (f32)v; }
static __inline Obj *ctor(Obj *self)
{
    self = func_00264fc4(self);
    self->vt = &data_00b4ea68;
    setf(&self->s, 0);
    self->s.self = &self->s;
    { s32 *q = (s32 *)self->s.self;
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q[5] = 0;
    q[6] = 0;
    q[7] = 0;
    q[8] = 0;
    q[9] = 0;
    self->ac = 0x37;
    }
    return self;
}
Obj *uEffect055_createInstance(void)
{
    Obj *p = opnew(0xe0, 0x10);
    if (p) return ctor(p);
    return p;
}
