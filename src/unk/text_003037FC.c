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
extern MtDTI uIDLobbyStamp_DTI;
s32 uIDCockpitItem_setId(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);

void *func_003037fc(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyStamp_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyStamp_DTI.tag);
}

void initDefaultParams_00303834(s32 arg0) {
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 9), 1, 0);
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 0xE), 3, 0);
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 0xF), 3, 0);
}
