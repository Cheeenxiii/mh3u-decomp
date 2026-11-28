#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_005bec4c(u8 *);
s32 func_0088e7f8(s32, s32);
s32 func_0088e9c8(s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bff8;
extern u8 *data_00c3b978;
typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aDevelopArea_DTI;

void aDevelopArea_vf9(void) {
    u8 *temp;

    aAppAreaBase_vf9();
    func_0088e9c8(data_00beb6d0);
    func_0088e7f8(data_00beb6d0, -1);
    temp = data_00c3b978;
    (*(s32 *)(temp + 0x384)) = 5;
    func_005bec4c((u8 *)data_00c1bff8);
}

void aDevelopArea_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = MtDTI_allocator(&aDevelopArea_DTI);
    a->vt->free(a, p);
}
