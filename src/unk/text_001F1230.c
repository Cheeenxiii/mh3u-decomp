#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl {
    P(void) slot[9];
    FPTR(FnAlloc) alloc;
};
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uGeometry2_DTI;
s32 getValueByIndex();
s32 func_001f18f8(u8 *);

void *func_001f1230(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uGeometry2_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uGeometry2_DTI.tag);
}

void setTarget_001f1268(u8 *arg0, s32 arg1) {
    if ((LD(s32, arg0, 0xBC) != arg1) && (LD(s32, arg0, 0x30) != 0)) {
        if (getValueByIndex() != 0) {
            LD(s32, arg0, 0xBC) = arg1;
            if (LD(u8, arg0, 0xC4) != 0) {
                func_001f18f8(arg0);
            }
        }
    }
}
