#include "types.h"

s32 func_00a2ffd0(u8 *self, s32 arg1);
extern s32 data_00d693f8;
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_MaterialStd_DTI;

void nDraw_MaterialStd_vf9(u8 *self, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_00a2ffd0(arg1, 0x16A5B118);
    if (temp_r0 == 0) {
        (*(s32 *)((u8 *)(self) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 0));
        (*(s32 *)((u8 *)(self) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 4));
        (*(s32 *)((u8 *)(self) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d693f8) + 8));
        var_r0 = (*(s32 *)((u8 *)(&data_00d693f8) + 0xC));
    } else {
        (*(s32 *)((u8 *)(self) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x50));
        (*(s32 *)((u8 *)(self) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x54));
        (*(s32 *)((u8 *)(self) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r0) + 0x58));
        var_r0 = (*(s32 *)((u8 *)(temp_r0) + 0x5C));
    }
    (*(s32 *)((u8 *)(self) + 0xC)) = var_r0;
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_MaterialStd_DTI);
    return a->vt->alloc(a, size, align, nDraw_MaterialStd_DTI.tag);
}
extern Obj *initMenuState(void *self, u32 hash);
extern void *data_00b72748;
void *nDraw_MaterialStd_createInstance(void)
{
    Obj *p = opnew(0x108, 0x10);
    if (p) {
        p = initMenuState(p, 0x25fcf2c5);
        p->vt = &data_00b72748;
    }
    return p;
}
