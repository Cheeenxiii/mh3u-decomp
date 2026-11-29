#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5b4]; s32 f5b4; u8 pad2[0x10]; s32 f5c8; s32 f5cc; s32 col; s32 row; s32 sel; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
void func_003d8d5c(S *self)
{
    s32 x = self->sel;
    self->col = x % 2;
    self->row = x / 2;
}
