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
extern MtDTI sRemoteProcedure_DTI;
s32 func_0030c6f4();

void *func_003cd730(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sRemoteProcedure_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sRemoteProcedure_DTI.tag);
}

void func_003cd768(u8 *arg0) {
    func_0030c6f4();
    LD(s8, arg0, 0xc1) = 0x0;
}
