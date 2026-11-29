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
extern MtDTI nDraw_DMABuffer_DTI;
extern s32 data_00cb9954;
typedef struct { s32 a, b, c; } E;
extern E data_00b920f4[];

void *func_0057aac8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_DMABuffer_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nDraw_DMABuffer_DTI.tag);
}

s32 getFlag(u32 arg0, s32 arg1) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 0x5FDU) {
        var_r0 = 0;
    }
    return (LD(u8, data_00cb9954 + (var_r0 * 0x14), 2)) & arg1;
}

E *func_0057ab30(u32 i)
{
    if (i >= 0xcb) i = 0;
    return &data_00b920f4[i];
}

s32 func_0057ab4c(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 0x5FDU) {
        var_r0 = 0;
    }
    return data_00cb9954 + (var_r0 * 0x14);
}
