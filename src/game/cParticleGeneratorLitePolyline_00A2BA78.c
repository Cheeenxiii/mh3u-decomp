#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cParticleGeneratorLitePolyline_DTI;
extern Obj *initDefault_004147bc(void *self);
extern P(void) cParticleGeneratorLitePolyline_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cParticleGeneratorLitePolyline_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cParticleGeneratorLitePolyline_DTI.tag);
}
void *cParticleGeneratorLitePolyline_createInstance(void)
{
    Obj *p = opnew(0x1c0, 0x10);
    if (p) {
        p = initDefault_004147bc(p);
        p->vt = &cParticleGeneratorLitePolyline_vftable;
    }
    return p;
}
