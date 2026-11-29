#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DCC4.cpp
typedef struct S0_57DCC4 S0_57DCC4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DCC4;
struct S0_57DCC4 { char padC[0xC]; u32 mC; };
u32 func_00a320e8(S0_57DCC4* p) { return p->mC; }
typedef struct Sub Sub;
typedef void FnF44(Sub *self);
struct SubVt { P(void) f[8]; FPTR(FnF44) f44; };
struct Sub { P(struct SubVt) vt; };
typedef struct Obj { u8 pad[0xc]; P(Sub) sub; } Obj;
s32 lock_0010b740(s32);
s32 signal(u8 *);


s32 func_00a320f0(u8 *arg0) {
    return (LD(s32, arg0, 0x10));
}

void func_00a320f8(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        CALL_FPTR(s->vt->f44)(s);
}

s32 uMovie_Player_AsyncReader_vf10(u8 *arg0);

s32 func_00a32114(u8 *arg0) {
    return (LD(s32, arg0, 0x14));
}
