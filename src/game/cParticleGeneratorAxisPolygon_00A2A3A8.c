#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cParticleGeneratorAxisPolygon_DTI;
extern Obj *initDefault_004147bc(void *self);
extern void *cParticleGeneratorAxisPolygon_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cParticleGeneratorAxisPolygon_DTI);
    return a->vt->alloc(a, size, align, cParticleGeneratorAxisPolygon_DTI.tag);
}
void *cParticleGeneratorAxisPolygon_createInstance(void)
{
    Obj *p = opnew(0x1c0, 0x10);
    if (p) {
        p = initDefault_004147bc(p);
        p->vt = &cParticleGeneratorAxisPolygon_vftable;
    }
    return p;
}
