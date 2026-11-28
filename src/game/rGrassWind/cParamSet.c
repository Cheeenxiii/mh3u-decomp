#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI data_00d9873c;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&data_00d9873c);
    return a->vt->alloc(a, size, align, data_00d9873c.tag);
}
extern void *func_0015b3bc(void *self, s32 a);
void *rGrassWind_cParamSet_createInstance(void)
{
    void *p = opnew(0x18, 0x10);
    if (p) return func_0015b3bc(p, 0);
    return p;
}
