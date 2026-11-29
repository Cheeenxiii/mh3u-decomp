#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00a32218(void *self) { return 1; }
extern s32 data_00d69498;
int func_00a32258(void *self) { return 1; }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nZone_ShapeInfoGlobal_DTI;
int func_00a322b8(void *self) { return 1; }

void func_00a32220(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(&data_00d69498) + 8));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

s32 func_00a32250(u8 *self) {
    return 0xB;
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nZone_ShapeInfoGlobal_DTI);
    return a->vt->alloc(a, size, align, nZone_ShapeInfoGlobal_DTI.tag);
}
typedef struct Obj { void *vt; f32 f4; } Obj;
extern void *data_00b73a9c;
static __inline Obj *ctor(Obj *self)
{
    self->f4 = 1.0f;
    self->vt = &data_00b73a9c;
    return self;
}
Obj *nZone_ShapeInfoGlobal_createInstance(void)
{
    Obj *p = opnew(8, 0x10);
    if (p) return ctor(p);
    return p;
}
