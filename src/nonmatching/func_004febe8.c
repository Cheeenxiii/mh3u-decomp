/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010ad38(s32, s32, s32);

void func_004febe8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_0010ad38((*(s32 *)((u8 *)(arg0) + 0)) + ((*(s32 *)((u8 *)(arg0) + 0xC)) * 4), arg1, arg2 * 4);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xC)) + arg2;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = temp_r0;
    if (temp_r0 >= (s32) (*(s32 *)((u8 *)(arg0) + 4))) {
        (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    }
}
