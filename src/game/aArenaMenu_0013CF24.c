#include "types.h"
#include "ptr.h"
#include "game/aArenaMenu.h"

/* name: initArenaMenu */
s32 aAppAreaBase_vf9();
s32 func_0025748c(s32);
s32 func_005263c4(s32, s32);
void func_00888ec8(u8 *self);
s32 func_0088fb28(s32, s32, s32);
s32 func_0089247c(s32, s32, s32);
s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern P(u8) data_00c3b978;
extern s32 data_00c3b9cc;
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
extern u8 aArenaMenu_DTI;

void aArenaMenu_vf9(void) {
    u8 *p;
    aAppAreaBase_vf9();
    func_005263c4(data_00c406a0, 0);
    func_00888ec8((u8 *)data_00beb6d0);
    func_0089247c(data_00beb6d0, -1, 0);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_0088fb28(data_00beb6d0, 3, 1);
    p = data_00c3b978;
    *(s32 *)(p + 0x384) = 5;
    func_0025748c(data_00c3b9cc);
    removeEntry_0029ee84(data_00c1bc58, 0xC, -1);
    removeEntry_0029ee84(data_00c1bc58, 3, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x17, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x22, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xF, -1);
}

void aArenaMenu_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aArenaMenu_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
