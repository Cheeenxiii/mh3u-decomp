#include "types.h"

s32 func_00855a84(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007a2ca8(u8 *self) {
    s32 temp_ip;
    u8 *temp_r1;

    temp_r1 = self + 0x1000 + 0xE70;
    temp_ip = (*(s32 *)((u8 *)(temp_r1) + 0x18));
    if ((temp_ip != 0) && ((*(u8 *)((u8 *)(temp_r1) + 0x50)) == 0)) {
        func_00855a84(temp_ip, (s32) (*(u16 *)((u8 *)(temp_r1) + 0x5E)), (*(s32 *)((u8 *)((self + 0x1800)) + 0x248)) + 0x38, -1);
    }
}
