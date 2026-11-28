/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00528884();

void releaseEffect(u8 *arg0, u32 arg1) {
    s32 temp_r0_2;
    void **temp_r0;
    u8 *temp_r4;

    if (arg1 >= 0xDU) {
        return;
    }
    temp_r4 = arg0 + (arg1 * 4);
    if ((*(void ***)((u8 *)(temp_r4) + 0x24)) != NULL) {
        func_00528884();
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(temp_r4) + 0x24))) + 0x18))();
        temp_r0 = (*(void ***)((u8 *)(temp_r4) + 0x24));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
            (*(void ***)((u8 *)(temp_r4) + 0x24)) = NULL;
        }
        temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x58));
        if (temp_r0_2 != 0) {
            (*(s32 *)((u8 *)(arg0) + 0x58)) = (s32) (temp_r0_2 - 1);
        }
    }
}
