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
extern MtDTI sID_IDResult_DTI;
typedef struct Obj { u8 pad[0x2c]; void *f3f4; } Obj;
extern void func_00531230(void *p);
extern void func_005312d8(void *p);
extern void func_00531314(void *p);

void *func_00533460(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDResult_DTI);
    return a->vt->alloc(a, size, align, sID_IDResult_DTI.tag);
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
