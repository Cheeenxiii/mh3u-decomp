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
extern MtDTI uGameEffect_DTI;
s32 func_0097dff4(s32);
s32 func_0097e030();

void *func_00270a14(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uGameEffect_DTI);
    return a->vt->alloc(a, size, align, uGameEffect_DTI.tag);
}

void func_00270a4c(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x1CC));
    if (arg1 != 0) {
        var_r1 = temp_r1 & ~8;
    } else {
        var_r1 = temp_r1 | 8;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x1CC)) = var_r1;
}

void func_00270a68(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x38));
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
        }
        if (arg1 != 0) {
            func_0097dff4(arg1);
        }
        (*(s32 *)((u8 *)(arg0) + 0x38)) = arg1;
    }
}

void func_00270aa8(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x1CC));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 2;
    } else {
        var_r1 = temp_r1 & ~2;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x1CC)) = var_r1;
}
