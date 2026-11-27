#include "types.h"

void func_00500644(u8 *arg0, s16 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + ((*(u16 *)((u8 *)(arg0) + 0x131E)) * 4))) + 0x10A0));
    (*(s16 *)((u8 *)(temp_r0) + 0x10)) = arg1;
    (*(s32 *)((u8 *)(temp_r0) + 0)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0)) | 0x8000);
}
