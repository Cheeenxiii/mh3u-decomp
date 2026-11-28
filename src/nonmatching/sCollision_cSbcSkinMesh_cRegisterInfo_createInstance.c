/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6bb04;
extern s32 sCollision_cSbcSkinMesh_cRegisterInfo_DTI;

void sCollision_cSbcSkinMesh_cRegisterInfo_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&sCollision_cSbcSkinMesh_cRegisterInfo_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x10, 0x10, (*(s32 *)((u8 *)(&sCollision_cSbcSkinMesh_cRegisterInfo_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s8 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6bb04;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
    }
}
