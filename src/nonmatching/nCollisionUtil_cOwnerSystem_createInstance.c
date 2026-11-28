/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nCollisionUtil_cOwnerSystem_DTI;
extern s32 nCollisionUtil_cOwnerSystem_vftable;

void nCollisionUtil_cOwnerSystem_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nCollisionUtil_cOwnerSystem_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xC, 0x10, (*(s32 *)((u8 *)(&nCollisionUtil_cOwnerSystem_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &nCollisionUtil_cOwnerSystem_vftable;
        (*(s8 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 9)) = 0;
    }
}
