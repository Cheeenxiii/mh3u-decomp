/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createInstance */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_0032e374(void *);
extern s32 data_00b69b80;
extern u8 *data_00c42f28;
extern s32 sTutorial_DTI;

void sTutorial_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 *dti;

    dti = &sTutorial_DTI;
    temp_r0 = MtDTI_allocator(dti);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x2C, 0x10, (*(s32 *)((u8 *)(dti) + 0x1C))) != 0) {
        temp_r0_2 = func_0032e374(temp_r0);
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b69b80;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 1;
        data_00c42f28 = temp_r0_2;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x28)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x1C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x20)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x24)) = 0;
    }
}
