#include "types.h"
#include "ptr.h"

typedef struct O O;
typedef void FnF2c(O *, void *);
typedef void FnF4(O *);
typedef struct OVT { P(void) p0; FPTR(FnF4) f4; P(void) p[9]; FPTR(FnF2c) f2c; } OVT;
struct O { P(OVT) vt; };
typedef struct A { P(O) f0; P(void) f4; } A;
extern P(void) sResource_DTI;
extern O *MtDTI_allocator(void *dti);

void func_0026090c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x88) = arg1;
}

void func_00260914(u8 *arg0) {
    LD(s32, arg0, 0) = 0;
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
}

A *release_00260930(A *self)
{
    if (self->f0) { CALL_FPTR(self->f0->vt->f4)(self->f0); self->f0 = 0; }
    if (self->f4) { void *q = self->f4; O *al = MtDTI_allocator(&sResource_DTI); CALL_FPTR(al->vt->f2c)(al, q); self->f4 = 0; }
    return self;
}

s32 func_0026098c(u8 *arg0) {
    return (LD(s32, arg0, 0x34));
}
