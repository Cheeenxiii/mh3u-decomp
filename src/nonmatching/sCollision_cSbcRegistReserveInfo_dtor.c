/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030();
extern s32 data_00b6be30;
extern s32 sCollision_cSbcRegistReserveInfo_DTI;

void sCollision_cSbcRegistReserveInfo_dtor(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6be30;
    if ((*(s32 *)((u8 *)(arg0) + 4)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    }
    temp_r0 = MtDTI_allocator(&sCollision_cSbcRegistReserveInfo_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
