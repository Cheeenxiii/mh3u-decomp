#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005648D4.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00a305fc() { return 3; }
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm2/fwd/f_0056F12C.cpp
extern void calcInverseMatrix_00226b0c(void*);
void func_00a30604(void* p){ calcInverseMatrix_00226b0c((void*)((char*)p+8)); }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nZone_ShapeInfoOBB_DTI;
extern void *initDefault_005871bc(void *self);

void func_00a305bc(u8 *self, void **arg1) {
    (*(s32 (**)(void **, u8 *))((u8 *)(*arg1) + 0x50))(arg1, self + 8);
}

void func_00a305d4(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x38));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x3C));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x40));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nZone_ShapeInfoOBB_DTI);
    return a->vt->alloc(a, size, align, nZone_ShapeInfoOBB_DTI.tag);
}
void *nZone_ShapeInfoOBB_createInstance(void)
{
    void *p = opnew(0x68, 0x10);
    if (p) return initDefault_005871bc(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
