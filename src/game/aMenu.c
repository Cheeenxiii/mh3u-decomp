#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_0029ee84(s32, s32, s32);
extern s32 data_00c1bc58;
typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };
extern void *aAppAreaBase_dtor_0055b000(void *self);
extern Allocator *func_00105828(void *key);
extern u8 aMenu_DTI;

void aMenu_vf9(void) {
    aAppAreaBase_vf9();
    func_0029ee84(data_00c1bc58, 0xB, -1);
    func_0029ee84(data_00c1bc58, 0xE, -1);
    func_0029ee84(data_00c1bc58, 0x17, -1);
}

void aMenu_dtor(void *self)
{
    void *p = aAppAreaBase_dtor_0055b000(self);
    Allocator *a = func_00105828(&aMenu_DTI);
    a->vt->free(a, p);
}
