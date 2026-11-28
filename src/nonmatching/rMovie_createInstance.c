/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b63d9c;
extern s32 rMovie_DTI;

void rMovie_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r5;
    s32 temp_r4;

    temp_r5 = 0x60;
    temp_r4 = 0x10;
    temp_r0 = MtDTI_allocator(&rMovie_DTI);
    temp_r0_2 = (u8 *)0;
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, temp_r5, temp_r4, (*(s32 *)((u8 *)(&rMovie_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
    }
    (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = temp_r4;
    (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b63d9c;
}
