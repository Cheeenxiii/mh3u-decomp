/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d69568;

void sCollision_SbcInfo_vf6(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = 0;
    (*(s32 *)((u8 *)((arg0 + 0x18)) + 4)) = -1;
    (*(s8 *)((u8 *)(arg0) + 0x32)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x48)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x49)) = 1;
    (*(s32 **)((u8 *)(arg0) + 0x4C)) = &data_00d69568;
    (*(s32 **)((u8 *)(arg0) + 0x50)) = &data_00d69568;
    (*(s32 **)((u8 *)(arg0) + 0x54)) = &data_00d69568;
    (*(s32 **)((u8 *)(arg0) + 0x58)) = &data_00d69568;
}
