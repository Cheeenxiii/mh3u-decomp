/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 removeItemById();

void getItem_00526980(u8 *arg0, u32 arg3) {
    if (((u32) (*(u32 *)((u8 *)(arg0) + 0x3D8)) > arg3) && (*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x3E4)) + (arg3 * 4)) != 0)) {
        removeItemById();
    }
}
