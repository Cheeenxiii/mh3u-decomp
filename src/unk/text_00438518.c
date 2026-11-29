#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uMaterialVjobTexAnm_DTI;
s32 func_0018bfbc(u8 *arg0, s32 arg1);
extern u8 *data_00ca891c;

void *func_00438518(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uMaterialVjobTexAnm_DTI);
    return a->vt->alloc(a, size, align, uMaterialVjobTexAnm_DTI.tag);
}

void func_00438550(u8 *arg0) {
    func_0018bfbc(data_00ca891c, (*(s32 *)((u8 *)(arg0) + 0x38)));
}
