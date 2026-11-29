#include "ptr.h"
typedef unsigned char u8; typedef int s32;
typedef struct Self { u8 pad[0x1a48]; P(u8) m; } Self;
void clearFlag_0082c1c4(Self *self, s32 i)
{
    self->m[0xb05 + i * 0x7c] = 0;
    self->m[0xc24 + i] = 0;
}
