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
extern MtDTI MtMemoryStream_DTI;
u32 swapEndian32(u32 x) { u32 r = (x >> 24); r |= (x >> 8) & 0xff00; r |= (x << 8) & 0xff0000; r |= (x << 24); return r; }

void *func_003199dc(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtMemoryStream_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtMemoryStream_DTI.tag);
}

s32 swap16_00319a14(u32 arg0) {
    return (0xFF00 & (arg0 << 8)) | (arg0 >> 8);
}

