#include "types.h"

s32 func_001890fc(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r1_2 = (*(void **)((u8 *)(arg0) + 8));
    if (temp_r1_2 != NULL) {
        temp_r1 = (*(void **)((u8 *)(temp_r1_2) + 0x54));
        if (temp_r1 != NULL) { s32 vv4;
            vv4 = (*(s32 *)((u8 *)(temp_r1) + 0xB4)); return (*(s32 *)((u8 *)((vv4 + ((*(s32 *)((u8 *)(arg0) + 4)) * 0x48))) + 0x44));
        }
    }
    return -1;
}
