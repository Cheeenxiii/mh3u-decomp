#include "types.h"

typedef struct O { struct OVt *vt; } O;
struct OVt { void *f0; void (*f1)(O *); };
typedef struct { void *vt; O *p; } S;
extern void func_00a44074(void *);
static __inline O **d(O **q) { if (*q) (*q)->vt->f1(*q); return q; }
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_005648E4.cpp
typedef struct S0_5648E4 S0_5648E4;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
struct S0_5648E4;
struct S0_5648E4 { char pad4[0x4]; u32 m4; };
u32 func_00af15b8(S0_5648E4* p) { return p->m4; }
// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_0041134C.cpp
typedef struct S0_41134C S0_41134C;
struct S0_41134C;
struct S0_41134C { char pad4[0x4]; u32 m4; };
void func_00af15c0(S0_41134C* p, u32 v) { p->m4 = v; }
s32 func_004f5548(u8 *);
s32 callDeleteFunc();
s32 removeNode_004f5458(s32 *, u8 *);
extern s32 data_00b70f88;
extern s32 data_00cb90b8;
u32 func_00af1610(S0_5648E4* p) { return p->m4; }
void func_00af1618(S0_41134C* p, u32 v) { p->m4 = v; }
extern s32 data_00b70fac;

void func_00af1564(S *self)
{
    if (self->p) self->p->vt->f1(self->p);
    func_00a44074(self);
}

S *func_00af1590(S *self)
{
    return (S *)((char *)d(&self->p) - 4);
}



void release_00af15c8(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70f88;
    removeNode_004f5458(&data_00cb90b8, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 8)) != 0) {
        callDeleteFunc();
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    func_004f5548(arg0);
}



void dtor_00af1620(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70fac;
    removeNode_004f5458(&data_00cb90b8, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 8)) != 0) {
        callDeleteFunc();
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    func_004f5548(arg0);
}
