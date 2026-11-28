/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void init_00998470(u8 *arg0, s8 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = 0;
}
