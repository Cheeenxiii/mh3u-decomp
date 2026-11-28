/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010b828();

void func_005004e8(u8 *arg0, s32 arg1) {
    u8 *temp_r1;

    if (func_0010b828() != 0) {
        temp_r1 = (*(void **)((u8 *)((arg0 + (((*(u16 *)((u8 *)(arg0) + 0x131A)) & 1) * 0x60) + (arg1 * 4))) + 0x10B0));
        (*(s8 *)((u8 *)(temp_r1) + 0xA0)) = 1;
        (*(s32 *)((u8 *)(temp_r1) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r1) + 0)) | 0x10000);
    }
}
