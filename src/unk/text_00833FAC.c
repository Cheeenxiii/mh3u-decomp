#include "types.h"

void setFlags_00833fac(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    (*(s32 *)((u8 *)(temp_r0) + 0x8A4)) = (s32) (arg1 | (*(s32 *)((u8 *)(temp_r0) + 0x8A4)));
}
