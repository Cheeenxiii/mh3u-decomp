#include "types.h"
/* uPlayer -> uCharacter part; layout from include/game/uCharacter.h (field_C68). */
typedef struct uCharacter {
    u8 unk_000[0xC68];
    f32 field_C68;
} uCharacter;
void uPlayer_setMorphWeight(uCharacter *self, u32 v)
{
    self->field_C68 = (f32)v;
}
