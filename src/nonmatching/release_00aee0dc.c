/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010ffb0(s32, s32 *);
s32 func_0017440c();
extern s32 data_00b6e730;
extern s32 sCollision_cSbcMoveReserveInfo_dtor_00174368;

u8 *release_00aee0dc(u8 *arg0) {
    s32 temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6e730;
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xC));
    if (temp_r0 != 0) {
        func_0010ffb0(temp_r0, &sCollision_cSbcMoveReserveInfo_dtor_00174368);
        func_0017440c();
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    return arg0;
}
