#include "types.h"

void nNetwork_ProtocolBroadcast_vf8(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0;

    temp_r0 = arg0 + arg1;
    if ((*(u8 *)((u8 *)(temp_r0) + 0x14)) != 0) {
        (*(u8 *)((u8 *)(temp_r0) + 0x14)) = 0U;
        temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x10)) - 1;
        (*(s32 *)((u8 *)(arg0) + 0x10)) = temp_r0_2;
        if (temp_r0_2 == 0) {
            temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0xC));
            if (temp_r0_3 != NULL) {
                (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 4))(temp_r0_3);
                (*(void ***)((u8 *)(arg0) + 0xC)) = NULL;
            }
        }
    }
}
