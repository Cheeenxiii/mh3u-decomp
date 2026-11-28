/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b4cfe8;
extern s32 rDemoEnemy_DTI;

void rDemoEnemy_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&rDemoEnemy_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x68, 0x10, (*(s32 *)((u8 *)(&rDemoEnemy_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4cfe8;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x16;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
    }
}
