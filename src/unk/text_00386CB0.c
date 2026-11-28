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
extern MtDTI uIDLobbyShoNew_DTI;
extern void *findEntryIndex_00a2dd74(void *self, s32 a);
extern void uIDCockpitItem_setId(void *self, s32 a, s32 b);

void *func_00386cb0(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoNew_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyShoNew_DTI.tag);
}

void func_00386ce8(void *self)
{
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(self, 9), 1, 0);
}
