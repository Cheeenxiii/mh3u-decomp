#include "types.h"
#include "ptr.h"

s32 func_00a2ffd0(u8 *self, s32 arg1);
extern s32 data_00d693f8;
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_MaterialStd_DTI;

void nDraw_MaterialStd_vf9(u8 *self, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_00a2ffd0(arg1, 0x16A5B118);
    if (temp_r0 == 0) {
        LD(s32, self, 0) = (s32) (LD(s32, &data_00d693f8, 0));
        LD(s32, self, 4) = (s32) (LD(s32, &data_00d693f8, 4));
        LD(s32, self, 8) = (s32) (LD(s32, &data_00d693f8, 8));
        var_r0 = LD(s32, &data_00d693f8, 0xC);
    } else {
        LD(s32, self, 0) = (s32) (LD(s32, temp_r0, 0x50));
        LD(s32, self, 4) = (s32) (LD(s32, temp_r0, 0x54));
        LD(s32, self, 8) = (s32) (LD(s32, temp_r0, 0x58));
        var_r0 = LD(s32, temp_r0, 0x5C);
    }
    LD(s32, self, 0xC) = var_r0;
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_MaterialStd_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nDraw_MaterialStd_DTI.tag);
}
extern Obj *initMenuState(void *self, u32 hash);
extern P(void) data_00b72748;
void *nDraw_MaterialStd_createInstance(void)
{
    Obj *p = opnew(0x108, 0x10);
    if (p) {
        p = initMenuState(p, 0x25fcf2c5);
        p->vt = &data_00b72748;
    }
    return p;
}
