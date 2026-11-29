#include "types.h"
#include "ptr.h"

s32 aAppAreaBase_vf9();
s32 removeEntry_0029ee84(s32, s32, s32);
s32 func_005263c4(s32, s32);
s32 func_00888ec8(s32);
s32 func_0088fb28(s32, s32, s32);
s32 func_00891890(s32);
s32 func_0089247c(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern s32 data_00c406a0;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aStartMenu_DTI;

void aStartMenu_vf9(u8 *arg0) {
    aAppAreaBase_vf9();
    func_00888ec8(data_00beb6d0);
    func_00891890(data_00beb6d0);
    func_0089247c(data_00beb6d0, -1, 0);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_0088fb28(data_00beb6d0, 9, 1);
    func_005263c4(data_00c406a0, 0);
    removeEntry_0029ee84(data_00c1bc58, 3, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x17, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x1B, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xC, -1);
    LD(s32, arg0, 0x24) = 0;
}

void aStartMenu_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aStartMenu_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
