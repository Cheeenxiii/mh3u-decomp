#include "types.h"

void uCoord_vf18(u8 *arg0, s32 arg1, s32 arg2) {
    (*(s32 *)((u8 *)(arg0) + 0x30)) = arg1;
    (*(s32 *)((u8 *)((arg0 + 0x30)) + 4)) = arg2;
}
