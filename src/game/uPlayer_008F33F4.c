#include "types.h"

typedef struct S { u8 pad[0xc64]; f32 fc64; f32 fc68; } S;
/* name: isSomeState */
extern void addForce(void *self, f32 v);
extern s32 isGaugeFull(void *self, f32 v);
void func_00839dfc(S *self);
/* uPlayer -> uCharacter part; layout from include/game/uCharacter.h (field_C68). */
typedef struct uCharacter {
    u8 unk_000[0xC68];
    f32 field_C68;
} uCharacter;

void func_008f33f4(S *self)
{
    self->fc68 = 0.0f;
}

s32 func_00839e24(s32 arg0);

s32 func_00839ea0(void *self, f32 a, f32 b);

void uPlayer_setMorphWeight(uCharacter *self, u32 v)
{
    self->field_C68 = (f32)v;
}
