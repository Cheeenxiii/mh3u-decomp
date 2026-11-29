#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_VertexBuffer_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_VertexBuffer_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nDraw_VertexBuffer_DTI.tag);
}
typedef struct Obj { P(void) vt; } Obj;
extern P(void) nDraw_VertexBuffer_vftable;
extern Obj *func_00574320(Obj *self, s32 a, s32 b);
extern void openFile_0056df4c(Obj *self, s32 a);
static __inline Obj *ctor(Obj *self)
{
    s32 z; s32 a, b;
    Obj *p;
    a = 0; b = 1; z = a;
    p = func_00574320(self, a, b);
    p->vt = &nDraw_VertexBuffer_vftable;
    openFile_0056df4c(p, z);
    return p;
}
Obj *nDraw_VertexBuffer_createInstance(void)
{
    Obj *m = opnew(0x30, 0x10);
    Obj *p = m;
    if (m) p = ctor(m);
    return p;
}
