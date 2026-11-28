/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uCharacter_dtor_0019b6fc(u8 *);
extern s32 data_00d51730;

void uCharacter_dtor_001ecfd8(u8 *arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    temp_r0 = MtDTI_allocator(&data_00d51730);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0xD6C)));
    temp_r0_2 = MtDTI_allocator(&data_00d51730);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0xD70)));
    temp_r4 = uCharacter_dtor_0019b6fc(arg0);
    temp_r0_3 = MtDTI_allocator(&data_00d51730);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4);
}
