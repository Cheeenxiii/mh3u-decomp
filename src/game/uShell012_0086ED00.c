#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x34]; f32 f34; } E;
typedef struct { u8 pad[0x30]; P(E) e; } Self;
extern P(void) data_00c42554;
extern s32 func_00a345ec(void *g);
s32 func_0086ed00(Self *self)
{
    if (func_00a345ec(data_00c42554)) {
        f32 v = self->e->f34; f32 z = 0.0f;
        if (z > v) return 1;
    }
    return 0;
}
