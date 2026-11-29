#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyTop_DTI;
extern void *func_00280000(void *self);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyTop_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyTop_DTI.tag);
}
void *uIDLobbyTop_createInstance(void)
{
    void *p = opnew(0x790, 0x10);
    if (p) return func_00280000(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
