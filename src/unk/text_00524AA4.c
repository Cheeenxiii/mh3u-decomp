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
extern MtDTI sID_IDGalleryDemo_DTI;



void *func_00524aa4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDGalleryDemo_DTI);
    return a->vt->alloc(a, size, align, sID_IDGalleryDemo_DTI.tag);
}
