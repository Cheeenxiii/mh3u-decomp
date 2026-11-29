#include "types.h"

void func_0084c37c(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    (*(u8 *)((u8 *)(temp_r0) + 0x870)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 0x870)) | (1 << arg1));
}
