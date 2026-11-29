#include "types.h"
#include "ptr.h"
#include "game/aGalleryMenu.h"

s32 aAppAreaBase_vf9();
s32 func_005263c4(s32, s32);
s32 func_0088ac38(s32, s32, s32);
s32 func_0088fb28(s32, s32, s32);
s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern s32 data_00c406a0;
/* name: updateGalleryMenu */
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aGalleryMenu_DTI;

void aGalleryMenu_vf9(void) {
    aAppAreaBase_vf9();
    func_005263c4(data_00c406a0, 0);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_0088fb28(data_00beb6d0, 1, 1);
    func_0088ac38(data_00beb6d0, -1, 1);
    removeEntry_0029ee84(data_00c1bc58, 0x17, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xC, -1);
}

void aGalleryMenu_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aGalleryMenu_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
