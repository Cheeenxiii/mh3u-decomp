#include "types.h"
typedef struct S { u8 pad[0x5c4]; s32 a; s32 b; s32 mode; } S;
void func_003db344(S *self)
{
    switch (self->mode) {
    case 1: self->a = 0; self->b = 0; break;
    case 2: self->a = 1; self->b = 0; break;
    case 4: self->a = 0; self->b = 1; break;
    case 5: self->a = 1; self->b = 1; break;
    case 6: self->a = 0; self->b = 2; break;
    case 7: self->a = 1; self->b = 2; break;
    case 8: self->a = 0; self->b = 3; break;
    case 9: self->a = 1; self->b = 3; break;
    case 10: self->a = 0; self->b = 4; break;
    case 3: self->a = 1; self->b = 4; break;
    }
}
