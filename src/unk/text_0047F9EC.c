#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl {
    P(void) slot[9];
    FPTR(FnAlloc) alloc;
};
struct Allocator { P(AllocatorVtbl) vt; };

typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;

extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyMyhGalleryMovie_DTI;



void *func_0047f9ec(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyMyhGalleryMovie_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyMyhGalleryMovie_DTI.tag);
}
