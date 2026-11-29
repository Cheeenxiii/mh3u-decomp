#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x10]; P(void *) tbl; } Obj;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *MtCollisionUtil_MtArrayCustom_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtCollisionUtil_MtArrayCustom_DTI;

void *func_003a9834(Obj *self, s32 i)
{
    return self->tbl[i];
}

void func_003a9840(u8 *self, s32 arg1, s32 arg2) {
    *(s32 *)(LD(s32, self, 0x10) + (arg2 * 4)) = arg1;
}

void MtCollisionUtil_MtArrayCustom_vf1(void *self)
{
    void *p = MtCollisionUtil_MtArrayCustom_vf0(self);
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtArrayCustom_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
