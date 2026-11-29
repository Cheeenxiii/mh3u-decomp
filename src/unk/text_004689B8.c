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
extern MtDTI uIDLobbyVsCounterRoot_DTI;
s32 cGUIInst_playSequence(s32, s32, s32);
s32 func_00535fa8(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);

void *func_004689b8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyVsCounterRoot_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyVsCounterRoot_DTI.tag);
}

void func_004689f0(s32 arg0) {
    cGUIInst_playSequence(findEntryIndex_00a2dd74(arg0, 9), 1, 0);
    func_00535fa8(arg0, 0x19, 0);
}
