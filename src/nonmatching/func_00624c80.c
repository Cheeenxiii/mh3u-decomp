/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00624c80(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    s32 *temp_r1;

    temp_r0 = arg0 + 0xB900;
    if (arg2 != 0) {
        if (((s32) (*(u16 *)((u8 *)(temp_r0) + 0xF4)) > arg1) && (*(s32 *)((u8 *)(arg0 + 0xAC00) + 0x398) != 0)) {
            temp_r1 = (s32 *)(*(s32 *)((u8 *)(arg0 + 0xAC00) + 0x398));
            if (*(u16 *)((u8 *)(temp_r1) + ((arg1 * 2) + 0x813A)) != 0) {
                return 1;
            }
        }
        return 0;
    }
    if (((s32) (*(u16 *)((u8 *)(temp_r0) + 0xF2)) > arg1) && (*(s32 *)((u8 *)(arg0 + 0xAC00) + 0x398) != 0)) {
        temp_r1 = (s32 *)(*(s32 *)((u8 *)(arg0 + 0xAC00) + 0x398));
        if (*(u16 *)((u8 *)(temp_r1) + ((arg1 * 2) + 0x81A2)) != 0) {
            return 1;
        }
    }
    return 0;
}
