#include "ptr.h"
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x7e0]; u16 f7e0; u8 pad1[2]; f32 f7e4; u8 pad2; u8 f7e9; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
void func_00845b14(S *self, s32 v, u8 b) {
    P **pp = &self->p;
    (*pp)->f7e0 |= 2;
    (*pp)->f7e4 = (f32)v;
    (*pp)->f7e9 = b;
}
