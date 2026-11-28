/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 uCharacter_dtor_0019b6fc(s32 *);
extern s32 uStage_DTI;
extern s32 uStage_MaterialPatAnm_dtor_0086f964;
extern s32 uStage_MaterialTexAnm_dtor_0086fe48;

void uCharacter_dtor_00870cdc(s32 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = arg1;
    forEachReverse((u8 *)arg0 + 0xE4C, &uStage_MaterialTexAnm_dtor_0086fe48, 0xA0, 1);
    forEachReverse((u8 *)arg0 + 0xD5C, &uStage_MaterialPatAnm_dtor_0086f964, 0x3C, 4);
    temp_r4 = uCharacter_dtor_0019b6fc(arg0);
    temp_r0 = MtDTI_allocator(&uStage_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
