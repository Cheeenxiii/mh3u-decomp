/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEffect */
#include "types.h"

s32 func_00a44354(s32, s32);
extern s32 data_00c43360;

void initStatus_005e8b90(u8 *arg1) {
    s32 temp_r5;

    temp_r5 = data_00c43360 + 0x5C00 + 0x23C;
    func_00a44354((s32)(arg1 + 0x2C), 1);
    (*(s32 *)((u8 *)(arg1) + 0x54)) = 0;
    (*(s32 *)((u8 *)(arg1) + 0x58)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x4E)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x46)) = 0;
    (*(s16 *)((u8 *)(arg1) + 0x3A)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x2C)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x2D)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x2F)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x30)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x31)) = 1;
    (*(s8 *)((u8 *)(arg1) + 0x5E)) = 0;
    (*(s8 *)((u8 *)(arg1) + 0x5F)) = 0;
    if ((*(u16 *)((u8 *)((temp_r5 + ((*(s16 *)((u8 *)(arg1) + 0x38)) * 8))) + 4)) != 0) {
        (*(s16 *)((u8 *)(arg1) + 0x36)) = 1;
        return;
    }
    (*(s16 *)((u8 *)(arg1) + 0x36)) = 0;
}
