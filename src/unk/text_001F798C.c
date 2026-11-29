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
extern MtDTI uSysIDMenu_DTI;
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005648E4.cpp
typedef struct S0_5648E4 S0_5648E4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_5648E4;
struct S0_5648E4 { char pad4[0x4]; u32 m4; };
u32 func_001f79c4(S0_5648E4* p) { return p->m4; }
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DCC4.cpp
typedef struct S0_57DCC4 S0_57DCC4;
struct S0_57DCC4;
struct S0_57DCC4 { char padC[0xC]; u32 mC; };
u32 func_001f79dc(S0_57DCC4* p) { return p->mC; }

void *func_001f798c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uSysIDMenu_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uSysIDMenu_DTI.tag);
}

s32 func_001f79cc(u8 *arg0) {
    return (LD(s32, arg0, 0xC)) - LD(s32, arg0, 4);
}

