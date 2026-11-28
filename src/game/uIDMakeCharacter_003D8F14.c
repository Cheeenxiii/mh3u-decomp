#include "types.h"

s32 func_003dca50();
typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5b4]; s32 f5b4; u8 pad2[0x10]; s32 f5c8; s32 f5cc; s32 col; s32 row; s32 sel; } S;
extern void *data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern __weak void func_003d8c88(S *self);

void uIDMakeCharacter_clampMakeCount(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x5F0));
    (*(s32 *)((u8 *)(arg0) + 0x5F0)) = temp_r1;
    if (temp_r1 > 0x32) {
        var_r1 = 0x32;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 0;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x5F0)) = var_r1;
    }
    func_003dca50();
}

void uIDMakeCharacter_switchCharacter(S *self, s32 d)
{
    { void **pg = &data_00beb6d0; s32 z = 0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
    self->f5c8 += d;
    if (self->f5c8 > 6) self->f5c8 = 5;
    else if (self->f5c8 < 5) self->f5c8 = 6;
    func_003d8c88(self);
}
