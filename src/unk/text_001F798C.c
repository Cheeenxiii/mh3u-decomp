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
extern MtDTI uSysIDMenu_DTI;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005648E4.cpp
typedef struct S0_5648E4 S0_5648E4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_5648E4;
struct S0_5648E4 { char pad4[0x4]; u32 m4; };
u32 func_001f79c4(S0_5648E4* p) { return p->m4; }

void *func_001f798c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uSysIDMenu_DTI);
    return a->vt->alloc(a, size, align, uSysIDMenu_DTI.tag);
}

