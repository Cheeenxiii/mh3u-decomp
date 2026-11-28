#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nApplet_ExtraPad_DTI;
void *func_008758a4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nApplet_ExtraPad_DTI);
    return a->vt->alloc(a, size, align, nApplet_ExtraPad_DTI.tag);
}
