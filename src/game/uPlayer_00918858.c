#include "types.h"
#include "ptr.h"
typedef struct D { u8 pad[0xdc]; f32 fdc; u8 pad2[0x44]; f32 f124; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
extern void *data_00ca8920, *data_00c3b978;
extern s32 func_008eb3e4(S *, s32, f32, f32);
extern s32 func_00590508(void *, s32);
extern void func_001627dc(void *, S *, s32, s32, f32, f32, f32, s32);
void func_00918858(S *self, f32 a, f32 b, f32 c) { if (a > 0.0f) { if (func_008eb3e4(self, 0, a, 0.0f) && self->d->fdc >= self->d->f124 - b) func_001627dc(data_00ca8920, self, 3, 2, 1.0f, 0.0f, 0.0f, 0); } else { if (b <= c && func_00590508(data_00c3b978, 0xf)) func_001627dc(data_00ca8920, self, 3, 2, 1.0f, 0.0f, 0.0f, 0); } }
