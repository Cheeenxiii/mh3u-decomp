/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_00872e5c(u8 *);
s32 release_00872edc(u8 *);

void addNode_006225b4(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *temp_r0;
    u8 *temp_r2;

    if ((arg1 != NULL) && ((*(s32 *)((u8 *)(arg0) + 0x3FC)) != 0)) {
        lock_00872e5c(arg0);
        temp_r0 = (*(void **)((u8 *)((arg0 + ((*(s32 *)((u8 *)(arg0) + 0x3F4)) * 4))) + 0x3A4));
        (*(void **)((u8 *)(temp_r0) + 0)) = arg1;
        (*(void **)((u8 *)(temp_r0) + 4)) = arg2;
        (*(s32 *)((u8 *)(arg0) + 0x3F4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x3F4)) + 1);
        temp_r2 = (*(void **)((u8 *)(arg0) + 0x3A0));
        if (temp_r2 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
            (*(void **)((u8 *)((temp_r0 + 8)) + 4)) = temp_r2;
            (*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x3A0))) + 8)) = temp_r0;
        } else {
            (*(s32 *)((u8 *)(temp_r0) + 0xC)) = 0;
            (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
            (*(void **)((u8 *)(arg0) + 0x39C)) = temp_r0;
        }
        (*(void **)((u8 *)(arg0) + 0x3A0)) = temp_r0;
        (*(s8 *)((u8 *)(arg1) + 0x20)) = 1;
        (*(s8 *)((u8 *)(arg2) + 0x10)) = 1;
        release_00872edc(arg0);
    }
}
