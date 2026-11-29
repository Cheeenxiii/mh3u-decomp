#include "types.h"
#include "ptr.h"
typedef struct R { s32 a, b; } R;
typedef struct S { u8 pad[0x24c]; s32 mode; s32 f250; s32 v0; s32 v1; u8 pad2[0x170fc - 0x25c]; P(void) o0; P(void) o1; } S;
extern P(void) data_00beb6d0;
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
extern void setMotionType(void *o, s32 v);
extern void func_002d25e8(s32 v);
extern void func_003872dc(void *o, s32 v);
extern void updateBgmVolume(s32 v);
void uIDMakeCharacter_changeVoiceIndex(S *self, s32 d)
{
    s32 old, cur, v;
    void **pg = &data_00beb6d0;
    s32 z = 0;
    f32 y = 0.0f;
    f32 x = 1.0f;
    switch (self->mode) {
    case 0:
        old = self->v0;
        v = old + d;
        self->v0 = v;
        if (v > 7) self->v0 = 7;
        else if (v < 0) self->v0 = z;
        if (self->o0) {
            func_003872dc(self->o0, self->v0);
            updateBgmVolume(self->v0);
        }
        cur = self->v0;
        break;
    case 1:
        old = self->v1;
        v = old + d;
        self->v1 = v;
        if (v > 7) self->v1 = 7;
        else if (v < 0) self->v1 = z;
        if (self->o1) {
            setMotionType(self->o1, self->v1);
            func_002d25e8(self->v1);
        }
        cur = self->v1;
        break;
    default:
        return;
    }
    if (cur != old)
        { void *g = *pg; func_00888db4(g, 8, 2, x, y, z, z); }
}
