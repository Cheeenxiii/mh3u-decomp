#include "types.h"
typedef struct T { s32 a; s32 b; s32 v; } T;
typedef struct S { u8 pad[0x5b4]; s32 f5b4; u8 pad2[0xc]; T t; s32 col; s32 row; s32 sel; } S;
void func_003d8c88(S *self)
{
    s32 x = self->t.a * 7 + self->t.b;
    if (x > 13) return;
    switch (x) {
    
    case 0: self->t.v = 1; break;
    case 1: self->t.v = 4; break;
    case 2: self->t.v = 6; break;
    case 3: self->t.v = 8; break;
    case 4: self->t.v = 10; break;
    case 5: case 12: self->t.v = 11; break;
    case 6: case 13: self->t.v = 12; break;
    case 7: self->t.v = 2; break;
    case 8: self->t.v = 5; break;
    case 9: self->t.v = 7; break;
    case 10: self->t.v = 9; break;
    case 11: self->t.v = 3; break;
    
    }
    { s32 v = self->t.v; if (v < 0x10) self->f5b4 = v; }
}
