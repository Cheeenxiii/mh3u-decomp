#include "types.h"
typedef struct S { u8 pad[0x20c]; u32 lo:16; u32 hi:16; } S;
extern f32 data_00ca456c[];
static __inline u32 get(S *self) { return self->hi; }
static __inline f32 tbl(u32 i) { return data_00ca456c[i & 0xfff]; }
f32 stepFrameCounter(S *self)
{
    self->hi++;
    return tbl(get(self));
}
