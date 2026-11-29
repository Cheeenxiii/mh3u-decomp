#include "types.h"
typedef struct { u8 pad[0x70]; u32 fl; u8 pad2[0x44]; f32 fb8; } S;
void func_00293a78(S *self, f32 v)
{
    if (self->fb8 != v) {
        if ((self->fl & 0x100000) && v < 1.1920929e-07f) v = 1.1920929e-07f;
        self->fb8 = v;
        self->fl |= 0x10000;
    }
}
