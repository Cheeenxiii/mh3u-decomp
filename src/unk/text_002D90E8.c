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
extern MtDTI cParticleNode_DTI;
typedef struct { s32 f0, f4; f32 f8, fc; s32 f10; } P;
typedef struct { u8 pad[0xc]; u32 flags; u8 pad2[0x70]; u8 sub[0x10]; s32 f90, f94, f98; } S;
typedef struct { u8 pad[0xc]; u32 flags; u8 pad2[0x70]; u8 sub[0x10]; f32 f90, f94, f98; } SF;
extern void func_00236790(void *, s32, s32, s32, f32, f32);

void *func_002d90e8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cParticleNode_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cParticleNode_DTI.tag);
}

void func_002d9120(S *self, s32 on, P *p)
{
    if (on) {
        func_00236790(self->sub, on, p->f4, p->f0, p->f8, p->fc);
        self->f90 = self->f94 = *(s32 *)&p->f8;
        self->f98 = p->f10;
        self->flags |= 0x8000000;
    } else {
        
        func_00236790(self->sub, 0, 0, p->f0, ((f32)(0.0f)), ((f32)(0.0f)));
        self->flags &= ~0x8000000;
        ((SF *)self)->f94 = ((f32)(0.0f));
        ((SF *)self)->f98 = ((f32)(0.0f));
        ((SF *)self)->f90 = ((f32)(0.0f));
    }
}
