#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x34]; u8 fa4; } Obj;
s32 func_00626c60(s32);
extern s32 data_00c409d0;
s32 func_003cd7ec(s32);
extern P(u8) data_00c3b978;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
s32 func_0058f23c(u8 *self, s32 a, s32 i, u32 v) { return self[i + 0x230] == v; }
typedef unsigned long long u64; typedef unsigned int u32;
typedef struct O O;
typedef u64 FnF1c(O *);
typedef struct { P(void) pad[7]; FPTR(FnF1c) f1c; } Vt;
struct O { P(Vt) vt; };

void func_0058f1cc(Obj *self)
{
    self->fa4 = 1;
}

s32 func_0058f1d8(void) {
    if (func_00626c60(data_00c409d0) != 0) {
        return 0;
    }
    return 1;
}

void func_0058f1fc(u8 *arg0) {
    if ((LD(u8, arg0, 0xB9) == 1) && (LD(u8, data_00c3b978, 0x271) == 0)) {
        func_003cd7ec(LD(s32, arg0, 0x390));
        LD(u8, arg0, 0xB9) = 2U;
    }
}


u64 func_0058f254(void *self, O *o, u64 v) {
    u64 r = v;
    if (o) r |= CALL_FPTR(o->vt->f1c)(o);
    return r;
}
