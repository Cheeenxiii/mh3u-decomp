/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00324680(u8 *arg0, s32 *arg1) {
    s32 temp_r1;
    s32 temp_r2;
    u8 *var_r0;

    temp_r1 = *arg1;
    if (temp_r1 != (*(s32 *)((u8 *)(arg0) + 0xCC))) {
        (*(s32 *)((u8 *)(arg0) + 0xCC)) = temp_r1;
        var_r0 = (*(void **)((u8 *)(arg0) + 0xBC));
        if (var_r0 != NULL) {
            do {
                temp_r2 = (*(s32 *)((u8 *)(var_r0) + 0));
                if (((u8) temp_r2 != 4) && ((u8) temp_r2 != 5)) {

                } else {
                    (*(s8 *)((u8 *)(var_r0) + 1)) = (s8) (0x10 | ((u32) (temp_r2 << 0x10) >> 0x18));
                    (*(s8 *)((u8 *)(var_r0) + 1)) = (s8) (0x20 | ((u32) ((*(s32 *)((u8 *)(var_r0) + 0)) << 0x10) >> 0x18));
                }
                var_r0 = (*(void **)((u8 *)(var_r0) + 0xC));
            } while (var_r0 != NULL);
        }
    }
}
