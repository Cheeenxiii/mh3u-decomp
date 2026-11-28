#include "types.h"
extern f32 data_00ca456c[];
f32 nextPhase(u8 *self)
{
    u32 n = ++*(u32 *)(self + 0x48);
    return data_00ca456c[n & 0xfff];
}
