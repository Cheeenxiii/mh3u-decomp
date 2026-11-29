#include "types.h"

s64 memcpy_0010ad38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void advanceWriteIndex(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0; s32 vv3;

    memcpy_0010ad38((*(s32 *)((u8 *)(arg0) + 0)) + ((*(s32 *)((u8 *)(arg0) + 0xC)) * 4), arg1, arg2 * 4, arg3);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xC)) + arg2;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = temp_r0;
    vv3 = (*(s32 *)((u8 *)(arg0) + 4)); if (temp_r0 >= (s32) vv3) {
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    }
}
