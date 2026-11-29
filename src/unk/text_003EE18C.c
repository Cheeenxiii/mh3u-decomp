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
extern MtDTI uIDLobbyShoPaper1_DTI;
s32 cGUIInst_playSequence(s32, s32, s32);

void *func_003ee18c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoPaper1_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyShoPaper1_DTI.tag);
}

void func_003ee1c4(u8 *arg0) {
    cGUIInst_playSequence(LD(s32, arg0, 0x1EC), 0x14, 0);
}
