#include "types.h"
#include "ptr.h"

s32 cMHSoundSequence_dtor_003c72d8(u8 *);
void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
s32 uModel_dtor_00864fa4(s32);
extern s32 data_00b4d53c;
extern s32 data_00d59cc0;

typedef s32 VFnB(void **, s32);
void uCharacter_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    s32 *temp_r5;
    s32 *temp_r6;

    temp_r6 = (s32 *)&data_00b4d53c;
    temp_r5 = (s32 *)(arg0 + 0xCA0);
    temp_r4 = *temp_r5;
    *(s32 **)arg0 = temp_r6;
    if (temp_r4 != 0) {
        func_0097e030(temp_r4);
        *temp_r5 = 0;
    }
    temp_r4 = uModel_dtor_00864fa4((cMHSoundSequence_dtor_003c72d8(arg0 + 0xC00 + 0xE8) - 0xC00) - 0xE8);
    temp_r0 = MtDTI_allocator(&data_00d59cc0);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
