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
extern MtDTI uIDLobbyShoNew_DTI;
extern void *findEntryIndex_00a2dd74(void *self, s32 a);
extern void cGUIInst_playSequence(void *self, s32 a, s32 b);
u8 *init_00537520();
extern s32 uIDOptMenuPlayingSet_vftable;

void func_0045553c(void)
{
}

void func_00455540(void *self)
{
    cGUIInst_playSequence(findEntryIndex_00a2dd74(self, 9), 2, 0);
}

void func_0045555c(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDOptMenuPlayingSet_vftable;
}
