#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
#define SND1 { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, 0, 0); }
#define SNDZ { void **pg = &data_00beb6d0; s32 z = 0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
#define SNDZ { void **pg = &data_00beb6d0; f32 y = 0.0f; f32 x = 1.0f; void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
typedef struct S { u8 pad[0x26c]; s32 v; } S;
extern P(void) data_00c3b978;
extern u8 func_0058eae4(void *g, s32 n);
extern __weak void uIDStartMenu_setHighlightRow(S *self);
void uIDStartMenu_moveGameSettingsCursor(S *self, s32 d)
{
    s32 max = 2;
    u8 k = func_0058eae4(data_00c3b978, 0x1c);
    s32 v = self->v;
    if (k != 2) max = 1;
    v += d;
    {
        s32 z = 0;
        self->v = v;
        if (v > max) self->v = z;
        else if (v < 0) self->v = max;
        SNDZ
    }
    uIDStartMenu_setHighlightRow(self);
}
