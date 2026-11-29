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
extern MtDTI sCockpit_DTI;

void *func_00955d88(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sCockpit_DTI);
    return a->vt->alloc(a, size, align, sCockpit_DTI.tag);
}

void func_00955dc0(s32 arg0, u32 arg1, s32 arg2) {
    if (arg1 < 5U) {
        (*(s32 *)((u8 *)((arg0 + (arg1 * 4))) + 0xB0)) = arg2;
    }
}
