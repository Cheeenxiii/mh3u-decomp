#include "types.h"
#include "ptr.h"

void aAppAreaBase_vf9(u8 *self);
void func_005263c4(s32 arg0, s32 arg1);
void func_005b933c(u8 *arg0);
void func_006069e4(s32 arg0);
void func_0088e8e0(u8 *self, s32 arg1);
void func_0088fb28(u8 *self, s32 arg1, s32 arg2);
void func_008952e8(s32 arg0, s32 arg1);
void releaseEntries(u8 *self);
f64 removeEntry_0029ee84(s32 arg0, s32 arg1, s32 arg2);
extern P(u8) data_00beb6d0;
extern P(u8) data_00c1bc30;
extern s32 data_00c1bc58;
extern P(u8) data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c406c0;
extern P(u8) data_00c40738;
extern P(u8) data_00ca8920;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aLobby_DTI;

void aLobby_vf9(u8 *self) {
    s32 var_r4;

    aAppAreaBase_vf9(self);
    releaseEntries(data_00ca8920);
    func_005263c4(data_00c406a0, 0);
    func_0088e8e0(data_00beb6d0, 1);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_0088fb28(data_00beb6d0, 1, 1);
    func_0088fb28(data_00beb6d0, 3, 1);
    func_0088fb28(data_00beb6d0, 4, 1);
    func_0088fb28(data_00beb6d0, 6, 1);
    var_r4 = 0;
    if ((s32) (LD(s32, data_00c40738, 0x18)) > 0) {
        do {
            func_008952e8((s32) data_00c40738, var_r4);
            var_r4 += 1;
        } while ((s32) (LD(s32, data_00c40738, 0x18)) > var_r4);
    }
    func_005b933c(data_00c1bc30);
    removeEntry_0029ee84(data_00c1bc58, 0x10, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x12, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x17, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x1D, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x16, -1);
    removeEntry_0029ee84(data_00c1bc58, 0xC, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x1F, -1);
    if (LD(u8, data_00c3b978, 0x383) != 0) {
        func_006069e4(data_00c406c0);
    }
}

void aLobby_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aLobby_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
