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
extern MtDTI sLight_DTI;
s32 func_0058e194(u8 *arg0);
extern u8 *data_00c3b978;
extern u8 *data_00c409d0;

void *func_005ca640(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sLight_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sLight_DTI.tag);
}

s32 func_005ca678(s32 arg0) {
    if (func_0058e194(data_00c3b978) != 0) {
        return ((u32) ((*(u16 *)((u8 *)(data_00c409d0) + 0xB9F4)) - 3) <= 2U) ? 1 : 0;
    }
    if ((u32) (*(u16 *)((u8 *)(data_00c409d0) + 0xB9F2)) > 5U) {
        return 1;
    }
    return 0;
}
