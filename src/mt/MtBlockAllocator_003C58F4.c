#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x30]; unsigned short h34; char p2[0xe]; int f44; int f48; int f4c; } Obj;
extern char data_00b58b2c[];
extern char data_00b4f3a8[];
extern char MtBlockAllocator_DTI[];
extern void func_0093914c(int h, int v);
extern void releaseResource(Obj *self);
static __inline Obj *dtor(Obj *self)
{
    self->vt = data_00b58b2c;
    func_0093914c(self->h34, self->f4c);
    self->vt = data_00b4f3a8;
    releaseResource(self);
    return self;
}
static __inline void del(Obj *p) { int m = -1; void *d = MtBlockAllocator_DTI; Alloc *a; p->f44 = m; a = MtDTI_allocator(d); CALL_FPTR(a->vt->free)(a, p); }
void MtBlockAllocator_dtor(Obj *self)
{
    del(dtor(self));
}
