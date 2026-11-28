/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_0069d558(u8 *arg0) {
    u8 temp_r0;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 3)) == 3) {
        temp_r0 = (*(u8 *)((u8 *)((arg0 + 0x1C00 + 0x27C)) + 0xD));
        if (temp_r0 == 1) {
            return temp_r0;
        }
    }
    return 0U;
}
