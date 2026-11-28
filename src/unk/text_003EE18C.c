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
extern MtDTI uIDLobbyShoPaper1_DTI;
s32 uIDCockpitItem_setId(s32, s32, s32);

void *func_003ee18c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoPaper1_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyShoPaper1_DTI.tag);
}

void func_003ee1c4(u8 *arg0) {
    uIDCockpitItem_setId((*(s32 *)((u8 *)(arg0) + 0x1EC)), 0x14, 0);
}
