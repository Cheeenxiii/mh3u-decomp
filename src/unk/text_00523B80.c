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
extern MtDTI sID_IDStartMenu_DTI;
s32 func_00531e10(s32, s32, s32, s32);
typedef struct Obj { u8 pad[0x34]; void *f34; } Obj;
extern __softfp void setEntry_00534418(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

void *func_00523b80(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDStartMenu_DTI);
    return a->vt->alloc(a, size, align, sID_IDStartMenu_DTI.tag);
}

void func_00523bb8(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x38));
    if (temp_r0 != 0) {
        func_00531e10(temp_r0, arg1, 0x14, 0x15);
    }
}

u8 *func_00523bd4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x28));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

u8 *func_00523be4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xBC));
    }
    return var_r0;
}

u8 *func_00523bf4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

u8 *func_00523c04(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x34));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x324));
    }
    return var_r0;
}

__softfp void func_00523c14(Obj *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    if (self->f34)
        setEntry_00534418(self->f34, a, b, c, x, y, z);
}
