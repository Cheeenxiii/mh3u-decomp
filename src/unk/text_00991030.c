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
extern MtDTI sLtShader_DTI;

void *func_00991030(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sLtShader_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sLtShader_DTI.tag);
}

u8 *func_00991068(s32 arg0, s32 arg1) {
    u32 var_r2;
    u8 *temp_r0;
    u8 *var_r0;

    var_r2 = 0;
    for (;;) {
        temp_r0 = *(u8 **)((u8 *)arg0 + (var_r2 * 4) + 0x14);
        if (temp_r0 != NULL) {
            if (((*(s32 *)(temp_r0 + 4)) & 7) != 2 && ((*(s32 *)(temp_r0 + 4)) & 7) != 1) {
                *(u8 **)((u8 *)arg0 + (var_r2 * 4) + 0x14) = NULL;
            } else {
                var_r0 = temp_r0 + 0xD60;
                if ((*(u8 *)var_r0 != 0) && (*(u8 *)(var_r0 + 3) == arg1)) {
                    return var_r0;
                }
            }
        }
        var_r2 += 1;
        if (var_r2 >= 5U) {
            return NULL;
        }
    }
}
