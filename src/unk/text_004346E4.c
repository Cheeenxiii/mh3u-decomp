#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDPanelButtonArrow_DTI;

void *func_004346e4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDPanelButtonArrow_DTI);
    return a->vt->alloc(a, size, align, uIDPanelButtonArrow_DTI.tag);
}

void func_0043471c(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x354));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x5C))(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
