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
extern MtDTI uEffectControl_DTI;

void *func_00338fe8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffectControl_DTI);
    return a->vt->alloc(a, size, align, uEffectControl_DTI.tag);
}

void func_00339020(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x67)) = arg1;
}

void func_00339028(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x65)) = arg1;
}
