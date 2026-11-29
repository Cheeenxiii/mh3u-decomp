#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct H H;
typedef void FnF4(H *);
struct HVt { P(void) f0; FPTR(FnF4) f4; };
struct H { P(struct HVt) vt; s32 f4; u32 f8; };
typedef struct F F;
typedef void FnF28(F *);
struct FVt { P(void) s[10]; FPTR(FnF28) f28; };
struct F { P(struct FVt) vt; P(H) h; u8 f8; u8 pad[3]; s32 fc; s32 f10; u8 f14; u8 pad2[0x107]; s32 f11c; };
extern struct FVt data_00b63b10;
extern void func_00105998(void *p);
static __inline void cl(F *self) {
    if (self->h) {
        CALL_FPTR(self->vt->f28)(self);
        {
            H *h = self->h;
            if (h->f8 & ~1u) { func_00105998((void *)(h->f8 & ~1u)); h->f8 = 0; }
        }
        if (self->h) { CALL_FPTR(self->h->vt->f4)(self->h); self->h = 0; }
    }
}
static void rst(F *self, s32 a, s32 b) { self->f11c = b; self->f14 = 0; self->f8 = a; self->f10 = 0; self->fc = 0; }
F *MtFile_dtor_005ab614(F *self) {
    self->vt = &data_00b63b10;
    cl(self);
    rst(self, 0x10, 4);
    return self;
}
