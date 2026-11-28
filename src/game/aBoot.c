#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_0029ee84(s32, s32, s32);
s32 func_0052635c(s32, s32);
s32 func_005a0fa0(s32);
s32 func_00647be8(s32);
s32 func_0088e9d4(s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern s32 data_00c406a0;
extern s32 data_00c42554;
extern s32 data_00ca898c;
typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *func_00105828(void *key);
extern u8 aBoot_DTI;

void aBoot_vf9(void) {
    aAppAreaBase_vf9();
    func_0088e9d4(data_00beb6d0, 1);
    func_0052635c(data_00c406a0, 1);
    func_00647be8(data_00c42554);
    func_005a0fa0(data_00ca898c);
    func_0029ee84(data_00c1bc58, 0xA, -1);
    func_0029ee84(data_00c1bc58, 0x20, -1);
}

void aBoot_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = func_00105828(&aBoot_DTI);
    a->vt->free(a, p);
}
