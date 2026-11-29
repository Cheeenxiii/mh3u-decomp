/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5d0]; s32 col; s32 row; s32 sel; u8 pad2[0xa04 - 0x5dc]; s32 fa04; u8 pad3[0xc]; s32 fa14; s32 fa18; } S;
typedef struct G { u8 pad[0x18]; u8 f18; u8 f19; u8 f1a; } G;
extern P(void) data_00beb6d0;
extern P(G) data_00c43360;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern void func_003d5b44(S *self);
extern void updateSaveFlag(S *self);
static __inline G *getg(void) { return data_00c43360; }
static __inline void setsel(S *self, G *g, s32 v) { self->sel = v; if (g->f18 == 0) self->fa14 = v; else self->fa18 = v; g->f1a = v; }
static __inline s32 calc(S *self) { return self->col + self->row * 4; }
void func_003dc998(S *self)
{
    { G **pg = &data_00c43360; G *g = *pg; self->sel = self->col + self->row * 4; if (g->f18 == 0) self->fa14 = self->sel; else self->fa18 = self->sel; g->f1a = self->sel; }
    func_003d5b44(self);
    if (self->fa04) updateSaveFlag(self);
    { void **pg = &data_00beb6d0; s32 z = 0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
}
