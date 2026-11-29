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
extern MtDTI sAppEffect_DTI;
extern __weak void func_00502668(void);

void *func_00167ff0(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sAppEffect_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sAppEffect_DTI.tag);
}

void func_00168028(void)
{
    func_00502668();
}

void func_00168034(void)
{
}
