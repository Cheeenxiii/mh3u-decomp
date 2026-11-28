#include "types.h"

s32 func_0010ffb0(s32, s32 *);
s32 func_0017440c();
extern s32 sCollision_cSbcMoveReserveInfo_dtor_00174368;

void func_00aee084(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xC));
    if (temp_r0 != 0) {
        func_0010ffb0(temp_r0, &sCollision_cSbcMoveReserveInfo_dtor_00174368);
        func_0017440c();
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
}
