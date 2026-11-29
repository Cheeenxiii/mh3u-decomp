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
extern MtDTI sGSound_DTI;
/* name: isFlagClear */
extern s32 data_00c42554;
typedef struct {
    u8 pad0[0x10];
    u8 flag;
} func_008929ec_struct;

void *func_008929b4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sGSound_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sGSound_DTI.tag);
}

s32 func_008929ec(void) {
    func_008929ec_struct *ptr;

    ptr = (func_008929ec_struct *)((u8 *)(data_00c42554 + 0x2800 + 0x3D8));
    if (ptr->flag == 0) {
        return 1;
    }
    return 0;
}
