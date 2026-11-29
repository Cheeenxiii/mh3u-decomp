#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cGridCollision_DTI;
extern void *initDefaults_0032a54c(void *self);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cGridCollision_DTI);
    return a->vt->alloc(a, size, align, cGridCollision_DTI.tag);
}
void *cGridCollision_createInstance(void)
{
    void *p = opnew(0x90, 0x10);
    if (p) return initDefaults_0032a54c(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
