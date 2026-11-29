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
extern MtDTI sLtSound_DTI;
s32 initResource(s32, s32);
extern s32 data_00c9f39c;

void *func_0097207c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sLtSound_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sLtSound_DTI.tag);
}

s32 func_009720b4(void) {
    s32 var_r0;

    var_r0 = initResource(data_00c9f39c, 0);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
