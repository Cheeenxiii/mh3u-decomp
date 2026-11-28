/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0028dad8(void);
extern s32 aQuestArea_DTI;
extern s32 data_00b4cd3c;

void aQuestArea_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&aQuestArea_DTI);
    temp_r3 = *(s32 *)((u8 *)(&aQuestArea_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x2C, 0x10, temp_r3) != 0) {
        temp_r0_2 = init_0028dad8();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4cd3c;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x28)) = 0xA;
    }
}
