/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setTargetInfo */
#include "types.h"

s32 func_00194c68(u8 *);
s32 func_00a2ffd0(s32, s32);

void func_0019910c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *var_r0;
    s32 *var_r2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;

    if ((*(s32 *)((u8 *)(arg0) + 0xF0)) != 0) {
        temp_r0 = func_00194c68(arg0);
        if (temp_r0 != 0) {
            temp_r0_2 = func_00a2ffd0(temp_r0, 0xFD5F711B);
            if (temp_r0_2 != 0) {
                var_r0 = (s32 *)(temp_r0_2 - 4);
                var_r2 = (s32 *)(arg2 - 4);
                var_r1 = 2;
                do {
                    var_r1 -= 1;
                    (*(s32 *)((u8 *)(var_r0) + 4)) = (s32) (*(s32 *)((u8 *)(var_r2) + 4));
                    var_r2 += 8;
                    var_r0 += 8;
                    *var_r0 = *var_r2;
                } while (var_r1 != 0);
                (*(s8 *)((u8 *)(arg0) + 0xCA4)) = 1;
                (*(s32 *)((u8 *)(arg0) + 0xCA8)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xCA8)) | (1 << arg1));
            }
        }
    }
}
