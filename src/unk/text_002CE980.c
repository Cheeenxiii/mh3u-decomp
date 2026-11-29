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
extern MtDTI cBVHCollision_DTI;
void func_00961efc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_009659b0(s32 arg0, s32 arg1, s32 arg2);
void func_009717e4(s32 arg0, s32 arg1);
extern s32 data_00ca894c;

void *func_002ce980(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cBVHCollision_DTI);
    return a->vt->alloc(a, size, align, cBVHCollision_DTI.tag);
}

void func_002ce9b8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x18));
    if ((temp_r1 != 0) && ((*(s32 *)((u8 *)(arg0) + 0x1C)) == 1)) {
        func_009717e4(data_00ca894c, temp_r1);
        func_00961efc(data_00ca894c, arg1, (*(s32 *)((u8 *)(arg0) + 0x20)), arg2);
        func_009659b0(data_00ca894c, (*(s32 *)((u8 *)(arg0) + 0x20)), 1);
        (*(s32 *)((u8 *)(arg0) + 0x24)) = arg1;
    }
}
