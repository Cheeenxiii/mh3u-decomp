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
extern MtDTI MtFile_DTI;
extern f32 data_00d61378[];
typedef unsigned int u32; typedef float f32;

void *func_005ab6a0(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtFile_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtFile_DTI.tag);
}

void func_005ab6d8(u8 *arg0) {
    LD(f32, arg0, 0xC) = 0.0f;
    LD(f32, arg0, 0x1C) = 0.0f;
}

f32 calcCosTable_005ab6ec(f32 x) {
    union { f32 f; s32 i; } u;
    u.f = x * 651.8986f + 12582912.0f;
    return data_00d61378[(u.i + 0x400) & 0xfff];
}

f32 func_005ab724(f32 x) {
    union { f32 f; u32 u; } v;
    v.f = x * 651.8986f + 12582912.0f;
    return data_00d61378[v.u & 0xfff];
}

void add(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg0, 0) + LD(s32, arg1, 0));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg0, 8) + LD(s32, arg1, 0));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg0, 4) + LD(s32, arg1, 4));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg1, 4) + LD(s32, arg0, 0xC));
}

void func_005ab79c(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg1, 4));
}
