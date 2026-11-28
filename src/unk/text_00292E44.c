#include "types.h"
typedef struct { u8 pad[0x70]; u32 f70; u8 pad2[0x34]; f32 fa8; } S;
void func_00292e44(S *self, f32 v)
{
    if (self->fa8 != v) {
        self->fa8 = v;
        self->f70 |= 0x10000;
    }
}
