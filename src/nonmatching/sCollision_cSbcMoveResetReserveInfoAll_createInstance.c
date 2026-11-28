/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 sCollision_cSbcMoveResetReserveInfoAll_DTI;
extern s32 sCollision_cSbcMoveResetReserveInfoAll_vftable;

void sCollision_cSbcMoveResetReserveInfoAll_createInstance(void) {
    s32 **temp_r0_2;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&sCollision_cSbcMoveResetReserveInfoAll_DTI);
    temp_r0_2 = (*(s32 **(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 8, 0x10, (*(s32 *)((u8 *)(&sCollision_cSbcMoveResetReserveInfoAll_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = &sCollision_cSbcMoveResetReserveInfoAll_vftable;
    }
}
