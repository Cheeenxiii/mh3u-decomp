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
extern MtDTI sEvDemo_DTI;
typedef struct T { void * volatile vt; s32 id; } T;
typedef struct A { s32 f0; s32 f4; } A;
extern u8 data_00b52fb8[];
extern void lock_00872e5c(void *);
extern void release_00872edc(void *);
extern s32 func_0031fe94(void *, T *, s32, s32);
static T *f(s32 id, T *t, void *v) { t->vt = v; t->id = id; return t; }

void *func_00888658(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sEvDemo_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sEvDemo_DTI.tag);
}

s32 func_00888690(u8 *self, A *a, s32 b, s32 c)
{
    T t;
    s32 r;
    lock_00872e5c(self);
    r = func_0031fe94(self + 0x50, f(a->f4, &t, data_00b52fb8), b, c);
    release_00872edc(self);
    return r;
}
