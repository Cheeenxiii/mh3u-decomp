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
extern MtDTI sHunterSearch_DTI;
s32 func_002e9dc0(s32);
s32 func_0058e194(s32);
s32 func_00a39894(s32);
extern s32 data_00c179d0;
extern s32 data_00c3b978;

void *func_002e5f24(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sHunterSearch_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sHunterSearch_DTI.tag);
}

s32 func_002e5f5c(void *self, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0058e194(data_00c3b978);
    if (var_r0 != 0) {
        var_r0 = func_002e9dc0(data_00c179d0);
        if (var_r0 != 0) {
            if (arg1 == 0) {
                return 0;
            }
            var_r0 = func_00a39894(arg1);
            if (var_r0 != 0) {
                var_r0 = 1;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return var_r0;
        }
    }
    return var_r0;
}
