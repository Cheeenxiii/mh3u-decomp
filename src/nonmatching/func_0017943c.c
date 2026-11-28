/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0017943c(u8 *arg0, u32 arg1) {
    u8 *temp_r0;

    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x74)) > arg1) {
        temp_r0 = (u8 *)(*(s32 *)((u8 *)(arg0) + 0x80)) + (arg1 * 4);
        temp_r0 = *(u8 **)temp_r0;
        if (temp_r0 != NULL) {
            return (*(s32 *)((u8 *)(temp_r0) + 0x54));
        }
    }
    return 0;
}
