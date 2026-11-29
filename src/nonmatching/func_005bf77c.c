/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { f32 x, y, z; } F3;
typedef struct { s32 x, y, z; f32 w; } V3;
typedef struct { u8 pad[0x38]; s32 x, y, z; } Sub;
typedef struct { u8 pad[0xd60]; Sub sub; u8 p2[4]; V3 b; } S;
static void setv(Sub *s, F3 v) { *(F3 *)&s->x = v; }
static void upd(S *self, Sub *s) { V3 *o = &self->b; o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
void func_005bf77c(void *unused, S *self, F3 v) { setv(&self->sub, v); upd(self, &self->sub); }
