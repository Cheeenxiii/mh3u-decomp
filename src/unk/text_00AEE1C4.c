#include "types.h"

s32 func_0010ffb0(s32, s32 *);
s32 func_00179ba0();
extern s32 sCollision_cSbcMoveReserveInfoAll_dtor_00179b04;

void release_00aee1c4(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xC));
    if (temp_r0 != 0) {
        func_0010ffb0(temp_r0, &sCollision_cSbcMoveReserveInfoAll_dtor_00179b04);
        func_00179ba0();
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = 0;
}
