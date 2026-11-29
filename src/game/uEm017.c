#include "types.h"

u8 * func_00194c68(u8 *self, s32 arg1);
s32 func_00a2ffd0(u8 *self, s32 arg1);
void uEm017_getHormPos(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0_2;
    u8 *temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        temp_r0 = func_00194c68(arg0, arg1);
        if (temp_r0 != NULL) {
            temp_r0_2 = func_00a2ffd0(temp_r0, -0x02A08EE5);
            if (temp_r0_2 != 0) {
                (*(s32 *)((u8 *)(arg2) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 0));
                (*(s32 *)((u8 *)(arg2) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 4));
                (*(s32 *)((u8 *)(arg2) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 8));
                (*(s32 *)((u8 *)(arg2) + 0xC)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 0xC));
            }
        }
    }
}
