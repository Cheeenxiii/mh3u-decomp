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
extern MtDTI nDraw_SamplerState_DTI;
typedef struct A A;
typedef void *FnAlloc_2(A *, s32, s32);
typedef struct AV { P(void) f[8]; FPTR(FnAlloc_2) alloc; } AV;
struct A { P(AV) vt; };
typedef struct G { u8 p[0xc]; P(A) al; } G;
typedef struct S { u8 p[0x11]; u8 f11; u8 p2[2]; s32 f14; P(void) f18; u8 p3[8]; P(void) f24; P(void) f28; } S;
extern P(G) data_00ca87f8;
extern void *func_0057aac8(s32 a, s32 b);
extern void *initState_0057a974(void *p);
extern s32 splitString(void *p, void *a, s32 b, s32 c);

void *nDraw_SamplerState_new(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_SamplerState_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nDraw_SamplerState_DTI.tag);
}

void *nDraw_VertexBuffer_init(S *self) {
    void *r;
    if (self->f11 == 2 || self->f11 == 3) {
        void *m;
        self->f24 = 0;
        m = func_0057aac8(0x30, 0x10);
        if (m) m = initState_0057a974(m);
        self->f28 = m;
        if (splitString(m, self->f18, self->f14, 0x10) == 0) return self->f24;
        r = CALL_FPTR(data_00ca87f8->al->vt->alloc)(data_00ca87f8->al, self->f14, 0x10);
    } else {
        r = self->f18;
    }
    self->f24 = r;
    return r;
}

void func_0056deb0(void) {

}
