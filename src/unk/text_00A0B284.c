#include "types.h"
typedef struct S { u32 fl; u32 lo:16; u32 n:16; } S;
#define L ((1.0f - t) * a + b * t)
#define TAIL i = (u32)b; if (i > self->n) i = self->n; if (fl & 2) { if (i >= self->n) j = 0; else j = i + 1; } else { if (i >= self->n) j = self->n; else j = i + 1; } if (b - (f32)i >= 0.5f) i = j; return i; } return (u32)a; }
static __inline f32 lerp(f32 a, f32 b, f32 t) { return (1.0f - t) * a + b * t; }
u32 func_00a0b284(S *self, f32 a, f32 b, f32 t) { u32 fl = self->fl; u32 i, j; f32 v; if ((fl & 1) && !(fl & 0x2000)) { f32 l = (1.0f - t) * a + b * t; if (fl & 0x8000) v = l; else if (fl & 4) { if (a > b) v = l; else v = b; } else { if (a < b) v = l; else v = b; } b = v; TAIL
