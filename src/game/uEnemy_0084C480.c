#include "types.h"

u8 *func_0084d3d0();

s32 uEnemy_getTargetIndex(s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(func_0084d3d0()) + 0xC));
    if (temp_r0 != NULL) {
        if ((*(s8 *)((u8 *)(temp_r0) + 0)) == arg2) {
            return 0;
        }
        temp_r0 += 1;
        if ((*(s8 *)((u8 *)(temp_r0) + 0)) == arg2) {
            return 1;
        }
        if ((*(s8 *)((u8 *)(temp_r0) + 1)) == arg2) {
            return 2;
        }
    }
    return -1;
}
