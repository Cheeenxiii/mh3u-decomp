/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nCollision_cObjectBase_DTI;

void setNumElements(u8 *arg0, s32 arg1) {
    s32 temp_r6;
    void **temp_r0;
    void **temp_r0_2;

    if (*(s32 *)(arg0 + 0x6C) == arg1) {
        return;
    }
    temp_r6 = *(s32 *)(arg0 + 0x70);
    if (temp_r6 != 0) {
        temp_r0 = MtDTI_allocator(&nCollision_cObjectBase_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r6);
        *(s32 *)(arg0 + 0x70) = 0;
    }
    temp_r0_2 = MtDTI_allocator(&nCollision_cObjectBase_DTI);
    *(s32 *)(arg0 + 0x6C) = arg1;
    *(s32 *)(arg0 + 0x70) = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, arg1 * 4, 0x10);
}
