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
extern MtDTI uIDLobbyKakoShoubi3_DTI;
typedef struct { char pad[0x1e8]; int id; int state; } S;
extern void func_00535c34(S *self, int id, int s, int f);

void *func_00430ebc(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyKakoShoubi3_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyKakoShoubi3_DTI.tag);
}

static __inline void set(S *self, int s)
{
    if (self->state != s) {
        func_00535c34(self, self->id, s, 0);
        self->state = s;
    }
}
void func_00430ef4(S *self)
{
    set(self, 1);
}
