/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { u8 pad[0x30]; P(u8) f30; } Self;
extern __weak void func_0086e81c(Self *self, void *p, s32 a, s32 b, s32 c, f32 x, FU y, FU z);
void func_0086e9c0(Self *self, s32 a, s32 b, s32 c, f32 x, FU y, FU z) { FU yy = y; FU zz = z; func_0086e81c(self, self->f30 + 0xa8, a, b, c, x, yy, zz); }
