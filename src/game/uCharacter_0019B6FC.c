#include "types.h"

s32 cMHSoundSequence_dtor_003c72d8(u8 *);
void func_0097e030(s32 arg0);
s32 uModel_dtor_00864fa4(s32);
extern s32 data_00b4d53c;

void uCharacter_dtor_0019b6fc(u8 *arg0) {
    u8 *r5;
    s32 r0;
    r5 = arg0 + 0xCA0;
    r0 = *(s32 *)r5;
    *(s32 **)(arg0 + 0) = &data_00b4d53c;
    if (r0 != 0) {
        func_0097e030(r0);
        *(s32 *)r5 = 0;
    }
    uModel_dtor_00864fa4((cMHSoundSequence_dtor_003c72d8(arg0 + 0xC00 + 0xE8) - 0xC00) - 0xE8);
}
