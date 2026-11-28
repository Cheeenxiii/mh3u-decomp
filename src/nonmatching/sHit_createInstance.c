/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
void *func_0032e374(void *);
extern s32 data_00b633f4;
extern u8 *data_00c40498;
extern s32 sHit_DTI;

void sHit_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&sHit_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x14, 0x10, (*(s32 *)((u8 *)(&sHit_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_0032e374(temp_r0);
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b633f4;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 1;
        data_00c40498 = temp_r0_2;
    }
}
