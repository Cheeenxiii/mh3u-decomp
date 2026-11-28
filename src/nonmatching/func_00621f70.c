/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005053dc();

void func_00621f70(u8 *arg0) {
    u8 *temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x414)) != 2) {
        return;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x290)) != 0) {
        func_005053dc();
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x28C));
    if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 0xB8)) != 0)) {
        (*(s8 *)((u8 *)(temp_r0) + 0xBB)) = 1;
    }
}
