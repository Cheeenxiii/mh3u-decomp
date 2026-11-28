#include "types.h"

extern u8 *data_00c406c0;

void func_002e7630(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 2);
}

void func_002e7640(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 4);
}

void func_002e7650(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 8);
}

s8 clearFlag_002e7660(void) {
    s8 temp_r0;
    u8 *temp_r1;

    temp_r1 = data_00c406c0 + 0x9800 + 0x82;
    temp_r0 = (*(s8 *)((u8 *)(temp_r1) + 1));
    (*(s8 *)((u8 *)(temp_r1) + 1)) = 0;
    return temp_r0;
}
