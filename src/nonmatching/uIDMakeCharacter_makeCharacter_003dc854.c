/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x5d0]; s32 col; s32 row; s32 sel; u8 pad2[0xa04 - 0x5dc]; s32 fa04; } S;
typedef struct G { u8 pad[0x19]; u8 f19; } G;
extern P(void) data_00beb6d0;
extern P(G) data_00c43360;
extern __weak R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern void func_003d5b44(S *self);
extern void func_003d58b0(S *self);
static __inline void set(G *g, u8 v, s32 k) { if (!k) g->f19 = 0; else g->f19 = v; }
void uIDMakeCharacter_makeCharacter_003dc854(S *self)
{
    self->sel = self->row * 3 + self->col; set(data_00c43360, self->sel, 1);
    func_003d5b44(self);
    if (self->fa04) func_003d58b0(self);
    { void **pg = &data_00beb6d0; s32 z = 0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
}
