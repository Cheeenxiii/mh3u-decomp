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
extern MtDTI sAppProcedure_DTI;

void *func_002e380c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sAppProcedure_DTI);
    return a->vt->alloc(a, size, align, sAppProcedure_DTI.tag);
}

u8 *getItemPtr(u8 *arg0, s32 arg1) {
    u8 temp_r1;

    if (((s32) (*(s32 *)((u8 *)(arg0) + 0x1B40)) <= arg1) || (temp_r1 = (*(u8 *)((u8 *)((arg1 + arg0 + 0x1800)) + 0x338)), ((u32) temp_r1 >= 8U))) {
        return NULL;
    }
    return arg0 + (temp_r1 * 0xB8) + 0x1400 + 0x178;
}
