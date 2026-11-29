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
extern MtDTI sID_IDResult_DTI;
typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_00531230(void *p);
extern void func_005312d8(void *p);
extern void func_00531314(void *p);

void *func_00533460(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDResult_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sID_IDResult_DTI.tag);
}

void func_00533498(Obj *self)
{
    if (self->f3f4)
        func_00531230(self->f3f4);
}

void func_005334ac(Obj *self)
{
    if (self->f3f4)
        func_005312d8(self->f3f4);
}

void isActive(Obj *self)
{
    if (self->f3f4)
        func_00531314(self->f3f4);
}
