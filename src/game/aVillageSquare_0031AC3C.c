#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0x314]; u32 f314; } G;
extern P(G) data_00c406a0;
extern P(void) data_00beb6d0;
extern P(void) data_00c1bc58;
extern void aAppAreaBase_vf9(void *);
extern void func_00528118(G *);
extern void func_0088e8d4(void *);
extern void func_0088ac38(void *, s32, s32);
extern void removeEntry_0029ee84(void *, s32, s32);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aVillageHouse_DTI;
extern u8 aVillageSquare_DTI;

void aVillageSquare_vf9(void *self)
{
    aAppAreaBase_vf9(self);
    func_00528118(data_00c406a0);
    data_00c406a0->f314 &= ~0x20;
    func_0088e8d4(data_00beb6d0);
    func_0088ac38(data_00beb6d0, -1, 0);
    removeEntry_0029ee84(data_00c1bc58, 9, -1);
    removeEntry_0029ee84(data_00c1bc58, 0x14, -1);
}

void aVillageSquare_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aVillageSquare_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
