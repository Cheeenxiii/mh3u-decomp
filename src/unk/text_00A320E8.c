#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0057DCC4.cpp
typedef struct S0_57DCC4 S0_57DCC4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_57DCC4;
struct S0_57DCC4 { char padC[0xC]; u32 mC; };
u32 func_00a320e8(S0_57DCC4* p) { return p->mC; }
typedef struct Sub Sub;
struct SubVt { void *f[8]; void (*f44)(Sub *self); };
struct Sub { struct SubVt *vt; };
typedef struct Obj { u8 pad[0xc]; Sub *sub; } Obj;
s32 lock_0010b740(s32);
s32 signal(u8 *);


s32 func_00a320f0(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x10));
}

void func_00a320f8(Obj *self)
{
    Sub *s = self->sub;
    if (s)
        s->vt->f44(s);
}

s32 uMovie_Player_AsyncReader_vf10(u8 *arg0);

s32 func_00a32114(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x14));
}
