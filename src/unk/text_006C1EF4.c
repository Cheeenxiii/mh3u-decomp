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
extern MtDTI uEm005_DTI;



void *func_006c1ef4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEm005_DTI);
    return a->vt->alloc(a, size, align, uEm005_DTI.tag);
}
