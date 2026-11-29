#include "types.h"
#include "ptr.h"

typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x30]; unsigned short h34; char p2[0xe]; int f44; int f48; int f4c; } Obj;
extern char data_00b572e4[];
extern char data_00b4f3a8[];
extern char MtHeapAllocator_DTI[];
extern void func_0093914c(int h, int v);
extern void releaseResource(Obj *self);
extern void MtNetObject_createProperty();

static __inline Obj *dtor(Obj *self)
{
    self->vt = data_00b572e4;
    func_0093914c(self->h34, self->f4c);
    self->vt = data_00b4f3a8;
    releaseResource(self);
    return self;
}
static __inline void del(Obj *p) { int m = -1; void *d = MtHeapAllocator_DTI; Alloc *a; p->f44 = m; a = MtDTI_allocator(d); CALL_FPTR(a->vt->free)(a, p); }
void MtHeapAllocator_destroy(Obj *self)
{
    del(dtor(self));
}

void func_003adb04(void)
{
    MtNetObject_createProperty();
}
