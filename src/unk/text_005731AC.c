#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };

typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;

extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_DepthStencilState_DTI;



void *func_005731ac(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_DepthStencilState_DTI);
    return a->vt->alloc(a, size, align, nDraw_DepthStencilState_DTI.tag);
}
