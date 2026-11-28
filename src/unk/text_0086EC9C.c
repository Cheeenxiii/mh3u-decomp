#include "types.h"

void func_0086ec9c(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    if (((*(u8 *)((u8 *)(temp_r0) + 9)) == 1) && (temp_r0_2 = (*(void **)((u8 *)(temp_r0) + 0x10)), (temp_r0_2 != NULL))) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            return;
        }
        if ((*(s32 *)((u8 *)(temp_r0_2) + 0xDEC)) & 1) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x48))(arg0);
            (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 0x3D1)) = 1;
        }
    }
}
