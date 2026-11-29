#include "types.h"

extern void *data_00ca8920;
extern void func_00165640(void *self);
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect060_DTI;

void func_00a0a07c(void)
{
    func_00165640(data_00ca8920);
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect060_DTI);
    return a->vt->alloc(a, size, align, uEffect060_DTI.tag);
}
extern void *func_001ecef8(void *self);
void *uEffect060_createInstance(void)
{
    void *p = opnew(0xd78, 0x10);
    if (p) return func_001ecef8(p);
    return p;
}
