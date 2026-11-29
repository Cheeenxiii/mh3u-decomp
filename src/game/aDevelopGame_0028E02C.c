#include "game/aDevelopGame.h"
#include "ptr.h"
#include "types.h"

/* name: cleanupDevelopArea */
void aAppAreaBase_vf9(aDevelopGame *this);
void func_0016714c(u8 *arg0);
void func_00257370(u8 *arg0);
void func_00888ec8(u8 *self);
void func_0088b988(u8 *arg0);
void func_0088fb28(u8 *arg0, s32 arg1, s32 arg2);
void func_00891858(u8 *arg0);
void func_0089247c(u8 *arg0, s32 arg1, s32 arg2);
void releaseEffect_008918c8(u8 *arg0);
extern P(u8) data_00ca8920;
extern P(u8) data_00beb6d0;
extern P(u8) data_00c3b9cc;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aDevelopGame_DTI;

void aDevelopGame_vf9(aDevelopGame *this) {
    func_0016714c(data_00ca8920);
    aAppAreaBase_vf9(this);
    func_00888ec8(data_00beb6d0);
    func_0089247c(data_00beb6d0, -1, 0);
    func_00891858(data_00beb6d0);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_0088fb28(data_00beb6d0, 1, 1);
    func_0088fb28(data_00beb6d0, 2, 1);
    releaseEffect_008918c8(data_00beb6d0);
    func_0088b988(data_00beb6d0);
    func_00257370(data_00c3b9cc);
}

void aDevelopGame_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aDevelopGame_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
