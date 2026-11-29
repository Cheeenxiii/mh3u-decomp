#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sEnemy_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sEnemy_DTI);
    return a->vt->alloc(a, size, align, sEnemy_DTI.tag);
}
extern void *func_005c8ce0(void *self);
void *sEnemy_createInstance(void)
{
    void *p = opnew(0x4058, 0x10);
    if (p) return func_005c8ce0(p);
    return p;
}
