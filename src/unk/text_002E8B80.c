#include "types.h"

void clearTarget(s32 arg0);

void func_002e8b80(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x20)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x20)) | 0x20);
}

void func_002e8b90(u8 *arg0) {
    
    s32 temp_r0_2;

    
    if (((s32)((*(s32 *)((u8 *)(arg0) + 0x570)))) != 0) {
        clearTarget(((s32)((*(s32 *)((u8 *)(arg0) + 0x570)))));
        temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x570));
        if (temp_r0_2 != 0) {
            (*(s32 (**)(void *))((u8 *)(*(s32 *)temp_r0_2) + 4))((s32 *)temp_r0_2);
        }
        (*(s32 *)((u8 *)(arg0) + 0x570)) = 0;
    }
}
