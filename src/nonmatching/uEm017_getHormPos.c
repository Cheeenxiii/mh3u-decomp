/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00194c68();
u8 *func_00a2ffd0(s32, s32);

void uEm017_getHormPos(u8 *arg0, u8 *arg2) {
    s32 temp_r0;
    u8 *temp_r0_2;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        temp_r0 = func_00194c68();
        if (temp_r0 != 0) {
            temp_r0_2 = func_00a2ffd0(temp_r0, 0xFD5F711B);
            if (temp_r0_2 != NULL) {
                (*(s32 *)((u8 *)(arg2) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 0));
                (*(s32 *)((u8 *)(arg2) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 4));
                (*(s32 *)((u8 *)(arg2) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 8));
                (*(s32 *)((u8 *)(arg2) + 0xC)) = (s32) (*(s32 *)((u8 *)(temp_r0_2) + 0xC));
            }
        }
    }
}
