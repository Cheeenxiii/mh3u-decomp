#include "types.h"
typedef struct S { u8 pad[0x5b0]; s32 f5b0; u8 pad2[0xc]; s32 f5c0; } S;
void func_003d4988(S *self)
{
    s32 r = 0;
    switch (self->f5b0) {
    case 0: case 1: break;
    case 2: r = 1; break;
    case 3: r = 2; break;
    case 4: r = 3; break;
    case 5: r = 4; break;
    case 6: r = 5; break;
    case 7: r = 6; break;
    case 8: r = 7; break;
    case 9: r = 8; break;
    case 10: r = 9; break;
    case 0xe: r = 0xb; break;
    default: return;
    }
    self->f5c0 = r;
}
