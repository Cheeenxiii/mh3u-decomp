/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d48cc(u8 *arg0, u8 *arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg1) + 0));
    if ((temp_r2 >= (s32) (*(s32 *)((u8 *)(arg0) + 0x1C))) && ((s32) (*(s32 *)((u8 *)(arg0) + 0x24)) >= temp_r2)) {
        temp_r1 = (*(s32 *)((u8 *)(arg1) + 4));
        if ((temp_r1 >= (s32) (*(s32 *)((u8 *)(arg0) + 0x20))) && ((s32) (*(s32 *)((u8 *)(arg0) + 0x28)) >= temp_r1)) {
            return 1;
        }
        goto block_7;
    }
block_7:
    return 0;
}
