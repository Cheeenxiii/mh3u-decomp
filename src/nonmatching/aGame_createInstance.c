/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0028dad8();
extern s32 aGame_DTI;
extern s32 data_00b63714;

void aGame_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&aGame_DTI);
    temp_r3 = *(s32 *)((u8 *)(&aGame_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xAC, 0x10, temp_r3) != 0) {
        temp_r0_2 = init_0028dad8();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x20)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b63714;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x28)) = 0;
    }
}
