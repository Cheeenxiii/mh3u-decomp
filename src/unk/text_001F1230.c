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
extern MtDTI uGeometry2_DTI;
s32 getValueByIndex();
s32 func_001f18f8(u8 *);

void *func_001f1230(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uGeometry2_DTI);
    return a->vt->alloc(a, size, align, uGeometry2_DTI.tag);
}

void setTarget_001f1268(u8 *arg0, s32 arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0xBC)) != arg1) && ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0)) {
        if (getValueByIndex() != 0) {
            (*(s32 *)((u8 *)(arg0) + 0xBC)) = arg1;
            if ((*(u8 *)((u8 *)(arg0) + 0xC4)) != 0) {
                func_001f18f8(arg0);
            }
        }
    }
}
