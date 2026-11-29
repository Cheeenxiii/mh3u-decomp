/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
struct AllocatorVtbl { P(void) slot[11]; FPTR(FnFree) free; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct Obj { P(void) vt; P(void) buf; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern u8 data_00d93178, MtCollisionUtil_MtFunc32X2_DTI;
extern P(void) data_00b6e5bc;
static __inline void del1(void *p)
{
    Allocator *a = MtDTI_allocator(&data_00d93178);
    CALL_FPTR(a->vt->free)(a, p);
}
static __inline void del2(void *p)
{
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtFunc32X2_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
void MtCollisionUtil_MtFunc32X2_dtor(Obj *self)
{
    void *p;
    p = self->buf;
    self->vt = &data_00b6e5bc;
    if (p)
        del1(p);
    del2(self);
}
