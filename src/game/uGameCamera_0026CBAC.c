/* name: isShootMotion */
#include "types.h"
#include "game/uGameCamera.h"

s32 func_0058fcc4(s32, u8, s32);
s32 uPlayer_isJointNoEqual(u8 *, s32, s32);
extern s32 data_00c3b978;

s32 func_0026cbac(uGameCamera *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u8 temp_r0;
    u8 *temp_r4;

    temp_r4 = (*(void **)((u8 *)(arg2) + 0xD5C));
    if (((*(u8 *)((u8 *)(temp_r4) + 2)) == 0xA) && (uPlayer_isJointNoEqual(arg2, 0, 0x14) == 0) && (uPlayer_isJointNoEqual(arg2, 0, 0x15) == 0) && ((arg3 == 1) || (func_0058fcc4(data_00c3b978, (*(u8 *)((u8 *)(temp_r4) + 0x3C)), 7) != 1)) && ((*(u16 *)((u8 *)(temp_r4) + 0x194)) & 0x80) && (uPlayer_isJointNoEqual(arg2, 0, 5) == 0) && (uPlayer_isJointNoEqual(arg2, 0, 6) == 0) && (uPlayer_isJointNoEqual(arg2, 0, 7) == 0) && ((*(u8 *)((u8 *)(temp_r4) + 0x58)) != 0)) {
        temp_r0 = (*(u8 *)((u8 *)(temp_r4) + 0x3E));
        if ((temp_r0 != 6) && (temp_r0 != 0xB)) {
            return 1;
        }
    }
    return 0;
}
