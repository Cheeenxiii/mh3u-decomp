#include "types.h"

s32 func_001983fc(s32, s32, s32);
/* uPlayer -> uCharacter part; layout from include/game/uCharacter.h (field_C68). */
typedef struct uCharacter {
    u8 unk_000[0xC68];
    f32 field_C68;
} uCharacter;

void func_009bd648(s32 arg0, s32 arg1) {
    func_001983fc(arg0, arg1, 0);
}

void func_009bd650(uCharacter *self, u32 v)
{
    self->field_C68 = (f32)v;
}
