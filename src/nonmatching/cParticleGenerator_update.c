/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s16 func_00a00630(s32, s32);
extern s32 data_00ca056c;

s32 cParticleGenerator_update(u8 *arg0) {
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;

    var_r5 = 0;
    temp_r0 = (u32) (*(u32 *)((u8 *)(arg0) + 0x40)) >> 0x18;
    switch (temp_r0) {
    default:
        break;
    case 0:
        (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x194)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0x190)) = 0;
        (*(s16 *)((u8 *)(arg0) + 0xDA)) = (s16) (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x14))) + 0x11C));
        (*(s8 *)((u8 *)(arg0) + 0x43)) = 1;
        /* fallthrough */
    case 1:
        temp_r0_2 = (*(u32 *)((u8 *)(arg0) + 0xD8));
        if ((temp_r0_2 >> 0x10) != 0) {
            (*(s16 *)((u8 *)(arg0) + 0xDA)) = (s16) ((temp_r0_2 >> 0x10) - 1);
        } else {
            (*(s8 *)((u8 *)(arg0) + 0x43)) = 3;
        case 3:
            var_r5 = 1;
            (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x2C))(arg0, 0);
        case 5:
            var_r0 = (*(s32 *)((u8 *)(arg0) + 0x80)) + 1;
block_17:
            (*(s32 *)((u8 *)(arg0) + 0x80)) = var_r0;
        }
        break;
    case 6:
        temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x44)) + 1;
        (*(s32 *)((u8 *)(arg0) + 0x44)) = temp_r0_3;
        (*(s16 *)((u8 *)(arg0) + 0xDA)) = func_00a00630((*(s32 *)((u8 *)(arg0) + 0x2C)) + 0xAC, *(&data_00ca056c + (((u32) (temp_r0_3 << 0x14) >> 0x14) * 4)));
        (*(s8 *)((u8 *)(arg0) + 0x43)) = 1;
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x80)) + 1;
        goto block_17;
    }
    return var_r5;
}
