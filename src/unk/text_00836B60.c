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
extern MtDTI uEnemy_EmJointCallback_DTI;
s32 func_00827d54(s32, s8, s8, s32);

void *func_00836b60(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEnemy_EmJointCallback_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEnemy_EmJointCallback_DTI.tag);
}

void func_00836b98(s32 arg0, s8 arg1, s8 arg2) {
    u8 *temp_r4;
    u8 *temp_r3;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r3 = *(u8 **)temp_r4;
    if (*(u8 *)(temp_r3 + 0xEF) != 1) {
        *(s8 *)(temp_r3 + 0xE3) = 1;
        *(s8 *)(*(u8 **)temp_r4 + 0xE4) = arg1;
        *(s8 *)(*(u8 **)temp_r4 + 0xE5) = arg2;
        return;
    }
    func_00827d54(arg0, arg1, arg2, 5);
    *(s8 *)(*(u8 **)temp_r4 + 0xEE) = 1;
}
