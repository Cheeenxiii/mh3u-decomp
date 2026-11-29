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
extern MtDTI uIDLobbyShoQueOrder7_DTI;
extern void *findEntryIndex_00a2dd74(void *self, s32 a);
extern void cGUIInst_playSequence(void *self, s32 a, s32 b);

void *func_00455058(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoQueOrder7_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyShoQueOrder7_DTI.tag);
}

void func_00455090(void *self)
{
    cGUIInst_playSequence(findEntryIndex_00a2dd74(self, 9), 1, 0);
}
