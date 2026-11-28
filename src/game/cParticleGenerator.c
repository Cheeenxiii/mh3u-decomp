#include "types.h"
typedef struct { u8 pad[0x44]; u32 seed; } S;
extern f32 data_00ca456c[];
f32 cParticleGenerator_nextRandom(S *self)
{
    self->seed++;
    return data_00ca456c[self->seed & 0xfff];
}
