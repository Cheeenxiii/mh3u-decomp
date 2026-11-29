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
extern MtDTI nDraw_MaterialConstant_DTI;

void nDraw_MaterialConstant_vf9(u8 *self, u8 *arg1) {
    s32 var_r0;

    var_r0 = func_00a2ffd0(arg1, -0x02A08EE5);
    if (var_r0 == 0) {
        var_r0 = (s32) &data_00d693f8;
    }
    (*(s32 *)((u8 *)(self) + 0)) = (s32) (*(s32 *)((u8 *)(var_r0) + 0));
    (*(s32 *)((u8 *)(self) + 4)) = (s32) (*(s32 *)((u8 *)(var_r0) + 4));
    (*(s32 *)((u8 *)(self) + 8)) = (s32) (*(s32 *)((u8 *)(var_r0) + 8));
    (*(s32 *)((u8 *)(self) + 0xC)) = (s32) (*(s32 *)((u8 *)(var_r0) + 0xC));
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_MaterialConstant_DTI);
    return a->vt->alloc(a, size, align, nDraw_MaterialConstant_DTI.tag);
}
extern Obj *initMenuState(void *self, u32 hash);
extern void *data_00b72fa4;
void *nDraw_MaterialConstant_createInstance(void)
{
    Obj *p = opnew(0x108, 0x10);
    if (p) {
        p = initMenuState(p, 0x568702d3);
        p->vt = &data_00b72fa4;
    }
    return p;
}
