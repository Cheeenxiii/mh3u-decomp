/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_005a060c(u8 *, u32);
extern u8 *data_00ca898c;

void func_00167900(void) {
    s32 temp_r1;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_005a060c(data_00ca898c, 0x1B);
    if (temp_r0 != NULL) {
        var_r4 = 0;
        if ((u32) (*(u32 *)((u8 *)(temp_r0) + 4)) > 0U) {
            do {
                temp_r0_2 = *((u8 **)((*(u8 **)((u8 *)(temp_r0) + 0x10)) + (var_r4 * 4)));
                if (temp_r0_2 != NULL) {
                    temp_r1 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
                    if ((temp_r1 != 2) && (temp_r1 != 1)) {

                    } else {
                        (*(s32 (**)())((u8 *)((*(u8 **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
                    }
                }
                var_r4 += 1;
            } while ((u32) (*(u32 *)((u8 *)(temp_r0) + 4)) > var_r4);
        }
    }
}
