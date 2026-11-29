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
extern MtDTI uEm026_DTI;
typedef union { f32 f; u32 u; } FU;
typedef struct { f32 x, y, z, w; } V3;
typedef struct P { u8 pad[0xdb]; u8 fdb; u8 pad2[0x44]; f32 f120; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern P(void) data_00ca8920;
extern void func_0015f4a0(void *g, S *self, s32 b, s32 c, f32 f, FU y);
extern void func_0015fa74(void *g, V3 *pos, s32 b, s32 c, f32 f, FU y);
extern void func_00199d00(S *self, s32 b, V3 *out);
extern f32 func_0083db3c(S *self);

void *func_00781454(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEm026_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEm026_DTI.tag);
}

void playSe_0078148c(S *self, s32 mode, s32 a, s32 b, f32 x, FU y)
{
    V3 pos;
    pos.w = 0.0f;
    if (mode == 0) {
        func_0015f4a0(data_00ca8920, self, b, a, x, y);
    } else if (mode == 1) {
        P **pp;
        func_00199d00(self, b, &pos);
        pp = &self->p;
        pos.y = (*pp)->f120;
        func_0015fa74(data_00ca8920, &pos, (*pp)->fdb, a, func_0083db3c(self) * x, y);
    }
}
