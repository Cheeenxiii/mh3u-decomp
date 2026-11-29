#include "types.h"

typedef struct O O;
typedef struct OVT { void *p0; void (*f4)(O *); void *p[9]; void (*f2c)(O *, void *); } OVT;
struct O { OVT *vt; };
typedef struct A { O *f0; void *f4; } A;
extern void *sResource_DTI;
extern O *MtDTI_allocator(void *dti);

void func_0026090c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x88)) = arg1;
}

void func_00260914(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
}

A *release_00260930(A *self)
{
    if (self->f0) { self->f0->vt->f4(self->f0); self->f0 = 0; }
    if (self->f4) { void *q = self->f4; O *al = MtDTI_allocator(&sResource_DTI); al->vt->f2c(al, q); self->f4 = 0; }
    return self;
}

s32 func_0026098c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x34));
}
