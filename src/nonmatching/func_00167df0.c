/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00167df0(u8 *arg0) {
    s32 temp_r0;
    u8 *var_r4;
    u8 *temp_r1;

    var_r4 = (*(void **)((u8 *)(arg0) + 0x3E0));
    if (var_r4 != NULL) {
        do {
            temp_r0 = (*(s32 *)((u8 *)(var_r4) + 0x210));
            if (!(temp_r0 & 4)) {
                temp_r1 = (*(void **)((u8 *)(var_r4) + 0));
                (*(s32 *)((u8 *)(var_r4) + 0x210)) = (s32) (temp_r0 | 8);
                (*(s32 (**)(u8 *))((u8 *)(temp_r1) + 0x40))(var_r4);
            }
            var_r4 = (*(void **)((u8 *)(var_r4) + 0x218));
        } while (var_r4 != NULL);
    }
}
