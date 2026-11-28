#include "types.h"
typedef struct P { u8 pad[0x5e46]; u16 bits[1]; } P;
typedef struct S { u8 pad[0x14]; P *p; } S;
void setFlagBit_00998e54(S *self, s32 i)
{
    self->p->bits[i / 16] |= 1 << (i & 0xf);
}
