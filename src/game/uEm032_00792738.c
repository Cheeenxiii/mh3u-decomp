#include "types.h"
#include "game/uEm032.h"

u32 func_00a347bc(void *self, u32 i);
extern s32 data_00c42554;

/* name: setMotionState */
s32 uEm032_vf67(uEm032 *this) {
    u8 *temp_r4;
    u32 temp_r0;

    temp_r4 = (u8 *)this + 0x1A48;
    temp_r0 = func_00a347bc((void *)data_00c42554,
                            *(u8 *)(*(u8 **)temp_r4 + 0xDA));
    if (((temp_r0 == 1) || (temp_r0 == 3) || (temp_r0 == 0xB)) &&
        (*(u8 *)(*(u8 **)temp_r4 + 0x11) != 0)) {
        *(u8 *)(*(u8 **)temp_r4 + 0xF7) = 1;
        *(u8 *)(*(u8 **)temp_r4 + 0xF9) = 7;
        *(u8 *)(*(u8 **)temp_r4 + 0xFA) = 0;
        return 1;
    }
    return 0;
}
