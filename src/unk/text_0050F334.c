#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DCC4.cpp
typedef struct S0_57DCC4 S0_57DCC4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DCC4;
struct S0_57DCC4 { char padC[0xC]; u32 mC; };
u32 func_0050f334(S0_57DCC4* p) { return p->mC; }
extern void func_0097e030(void *t);
extern void func_0097dff4(void *t);
typedef struct S { u8 pad[0xc]; P(void) tex; } S;
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }


void func_0050f33c(S *self, void *t)
{
    void *n = t;
    if (self->tex != n) {
        if (self->tex) { func_0097e030(self->tex); self->tex = 0; }
        self->tex = n;
        addRef(self->tex);
    }
}
