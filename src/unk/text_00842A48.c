#include "types.h"

s32 func_00842a48(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r0) + 0xDF)) == 0xA) && ((u32) ((*(u8 *)((u8 *)(temp_r0) + 0xE0)) - 0x58) <= 0x1FU)) {
        return 1;
    }
    return 0;
}
