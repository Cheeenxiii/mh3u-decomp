/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
u8 * func_0032e374(u8 *self);
extern P(u8) data_00c40ae8;
extern u8 sQuestBaitEnemy_DTI;
extern s32 sQuestBaitEnemy_vftable;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void sQuestBaitEnemy_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&sQuestBaitEnemy_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0xA8, 0x10, LD(s32, &sQuestBaitEnemy_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        temp_r0_3 = func_0032e374(temp_r0_2);
        LDP(s32, temp_r0_3, 0) = &sQuestBaitEnemy_vftable;
        LD(s8, temp_r0_3, 0x10) = 1;
        data_00c40ae8 = temp_r0_3;
        LD(s8, temp_r0_3, 0xA4) = 0;
    }
}
