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
extern MtDTI sID_IDDLContents_DTI;
typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_0053064c(void *p);
extern void func_00531190(void *p);
extern void func_0053065c(void *p);
s32 func_00531860();
extern P(u8) data_00c40728;

void *func_00523f0c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDDLContents_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sID_IDDLContents_DTI.tag);
}

void func_00523f44(Obj *self)
{
    if (self->f3f4)
        func_0053064c(self->f3f4);
}

void func_00523f58(Obj *self)
{
    if (self->f3f4)
        func_00531190(self->f3f4);
}

void func_00523f6c(Obj *self)
{
    if (self->f3f4)
        func_0053065c(self->f3f4);
}

void func_00523f80(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = data_00c40728 + 0x14;
    if (temp_r1 != NULL) {
        LD(s32, temp_r1, 0x2C4) = 0;
        LD(s8, temp_r1, 0x2C8) = 0;
        if (LD(s32, arg0, 0x38) != 0) {
            func_00531860();
        }
    }
}
