#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x37e]; u8 f37e; u8 pad1[2]; u8 f381; u8 pad2[6]; f32 f388; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
void uEm046_setMode(S *self, u8 m) {
    P **pp = &self->p;
    if ((*pp)->f381 != m) {
        (*pp)->f381 = m;
        (*pp)->f388 = 0.0f;
        if ((*pp)->f381 == 1) (*pp)->f37e = 0;
    }
}
