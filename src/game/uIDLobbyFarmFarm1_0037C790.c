#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[0x49c]; P(void) f49c; u8 pad2[0x59c - 0x4a0]; s32 f59c; } Self;
extern void func_00535c34(Self *, s32, s32, s32);
extern void func_00292e68(void *, f32);
void func_0037c790(Self *self, u32 n)
{
    func_00535c34(self, self->f59c, n * 10, 1);
    if (self->f49c) {
        if (n > 8) func_00292e68(self->f49c, -16.0f);
        else func_00292e68(self->f49c, 0.0f);
    }
}
