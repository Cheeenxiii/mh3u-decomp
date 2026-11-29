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
extern MtDTI nDraw_CommandCache_DTI;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct O O; struct O { struct { void *p[11]; void (*f2c)(O *, s32); } *vt; };
typedef struct { s32 f0; O *a[1]; } S;
void func_0056d080(S *self, s32 i, s32 b, s32 c) { O *o = self->a[i]; o->vt->f2c(o, c); }

void *func_0056d048(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_CommandCache_DTI);
    return a->vt->alloc(a, size, align, nDraw_CommandCache_DTI.tag);
}


void func_0056d098(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, arg3, arg4, arg2);
}

void func_0056d0d0(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 0xC));
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg2);
}

void func_0056d0e8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)((arg0 + (arg1 * 4))) + 0xC));
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, arg2, arg3);
}

void func_0056d118(void)
{
}
