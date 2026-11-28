/* name: checkTargetType */
#include "types.h"

s32 func_00a347bc(s32, u8);
extern s32 data_00c42554;

s32 uEm010_vf67(s32 arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = func_00a347bc(data_00c42554, (*(u8 *)((u8 *)((*(void **)(temp_r4))) + 0xDA)));
    switch (temp_r0) {
    case 1:
    case 2:
        /* fallthrough */
    case 4:
    case 12:
        temp_r0_2 = (*(void **)(temp_r4));
        if ((*(u8 *)((u8 *)(temp_r0_2) + 0x11)) != 0) {
            (*(s8 *)((u8 *)(temp_r0_2) + 0xF7)) = 1;
            (*(s8 *)((u8 *)((*(void **)(temp_r4))) + 0xF9)) = 7;
            (*(s8 *)((u8 *)((*(void **)(temp_r4))) + 0xFA)) = 0;
            return 1;
        }
    default:
        return 0;
    }
}
