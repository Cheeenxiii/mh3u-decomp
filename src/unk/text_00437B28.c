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
extern MtDTI uIDPanelScrollGuild_DTI;
extern void func_00535fa8(void *self, s32 a, s32 b);

void *func_00437b28(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDPanelScrollGuild_DTI);
    return a->vt->alloc(a, size, align, uIDPanelScrollGuild_DTI.tag);
}

void func_00437b60(void *self)
{
    func_00535fa8(self, 5, 0);
}
