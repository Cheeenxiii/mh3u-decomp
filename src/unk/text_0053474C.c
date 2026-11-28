#include "types.h"

void func_0053474c(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x330));
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x330)) = NULL;
        }
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x334));
    if (temp_r0_3 != NULL) {
        temp_r0_4 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
        if ((temp_r0_4 != 2) && (temp_r0_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x334)) = NULL;
        }
    }
    if ((*(void **)((u8 *)(arg0) + 0x330)) == NULL) {
        (*(void **)((u8 *)(arg0) + 0x330)) = (*(u8 *(**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x12, 0);
    }
    if ((*(void **)((u8 *)(arg0) + 0x334)) == NULL) {
        (*(void **)((u8 *)(arg0) + 0x334)) = (*(u8 *(**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x11, 0);
    }
}
