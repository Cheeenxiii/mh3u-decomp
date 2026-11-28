/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00864db8();
extern s32 data_00b6b178;
extern s32 nCollision_uPreviewModel_DTI;

void nCollision_uPreviewModel_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nCollision_uPreviewModel_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC68, 0x10, (*(s32 *)((u8 *)(&nCollision_uPreviewModel_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00864db8();
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC60)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6b178;
    }
}
