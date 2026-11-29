#include "types.h"
#include "ptr.h"

s32 aAppAreaBase_vf9();
s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00c1bc58;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aMenu_DTI;

void aMenu_vf9(void) {
    aAppAreaBase_vf9();
    removeEntry_0029ee84(data_00c1bc58, 0xB, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xE, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x17, -1);
}

void aMenu_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aMenu_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
