/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_001f56e4();
extern s32 data_00b58f10;
extern s32 uEffectScheduler_DTI;

void uEffectScheduler_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&uEffectScheduler_DTI);
    temp_r3 = *(s32 *)((u8 *)(&uEffectScheduler_DTI) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x60, 0x10, temp_r3) != 0) {
        temp_r0_2 = init_001f56e4();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x54)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x58)) = 1;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b58f10;
    }
}
