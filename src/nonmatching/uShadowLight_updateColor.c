/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 x, y, z; } V3;
typedef struct { u8 pad[0x48]; V4 col; u8 pad2[0x88]; V3 dir; f32 dirw; Col c0; Col c1; V3 d0; s32 f104; V3 d1; u8 pad3[8]; u8 f11c; } S;
extern P(void) data_00c42554;
extern P(void) data_00c3b9cc;
extern s32 func_00a345ec(void *);
extern s32 isBelowThreshold(void *);
static __inline s32 chk(void) { if (func_00a345ec(data_00c42554) && isBelowThreshold(data_00c3b9cc)) return 1; return 0; }
static __inline void setc(S *self, Col *c, V3 *d) { f32 k = 1.0f / 255.0f; u32 g = c->g, b = c->b, r = c->r; f32 fr = (f32)r, fg = (f32)g, fb = (f32)b; self->col.x = fr * k; self->col.y = fg * k; self->col.z = fb * k; self->col.w = 0.0f; self->dir.x = d->x; self->dir.y = d->y; self->dir.z = d->z; self->dirw = 0.0f; }
void uShadowLight_updateColor(S *self)
{
    s32 b = chk(); self->f11c = b; if (b != 1) setc(self, &self->c0, &self->d0); else setc(self, &self->c1, &self->d1);
}
