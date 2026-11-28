/* name: updateState */
#include "types.h"

s32 uShell_vf9();

void uShell056_vf9(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r0_3;

    uShell_vf9();
    temp_r1 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r0 = (*(void **)((u8 *)(temp_r1) + 0x10));
    if (temp_r0 != NULL) {
        if ((((*(s32 *)((u8 *)(temp_r0) + 4)) & 7) != 2) && (((*(s32 *)((u8 *)(temp_r0) + 4)) & 7) != 1)) {
            (*(void **)((u8 *)(temp_r1) + 0x10)) = NULL;
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
            return;
        }
        temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x42C));
        if (temp_r0_3 != NULL) {
            if ((((*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7) != 2) && (((*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7) != 1)) {
                (*(void **)((u8 *)(arg0) + 0x42C)) = NULL;
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
                return;
            }
            return;
        }
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
}
