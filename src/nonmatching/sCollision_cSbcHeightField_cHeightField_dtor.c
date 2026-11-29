/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sCollision/cSbcHeightField/cHeightField.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32 arg0);
extern s32 data_00b6bc70;
extern s32 sCollision_cSbcHeightField_cHeightField_DTI;

void sCollision_cSbcHeightField_cHeightField_dtor(sCollision_cSbcHeightField_cHeightField *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6bc70;
    if ((*(s32 *)((u8 *)(arg0) + 0x18)) != 0) {
        func_0097e030((*(s32 *)((u8 *)(arg0) + 0x18)));
        (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    }
    temp_r0 = MtDTI_allocator(&sCollision_cSbcHeightField_cHeightField_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (s32)arg0);
}
