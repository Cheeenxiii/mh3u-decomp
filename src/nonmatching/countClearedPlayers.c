/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 countClearedPlayers(u8 *arg0, s32 arg2) {
    u8 var_r0;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x5B8));
    var_r0 = 0;
    if (arg2 != 0) {
        if (arg2 == 1) {
            if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x48)) >= 2U) {
                var_r0 = 1;
            }
            if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x88)) >= 2U) {
                var_r0 += 1;
            }
            if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0xC8)) >= 2U) {
                var_r0 += 1;
            }
            if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x108)) >= 2U) {
                var_r0 += 1;
            }
            if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x148)) >= 2U) {
                goto block_21;
            }
        }
    } else {
        if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x48)) >= 3U) {
            var_r0 = 1;
        }
        if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x88)) >= 3U) {
            var_r0 += 1;
        }
        if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0xC8)) >= 3U) {
            var_r0 += 1;
        }
        if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x108)) >= 3U) {
            var_r0 += 1;
        }
        if ((u32) (*(u32 *)((u8 *)(temp_r1) + 0x148)) >= 3U) {
block_21:
            var_r0 += 1;
        }
    }
    return var_r0;
}
