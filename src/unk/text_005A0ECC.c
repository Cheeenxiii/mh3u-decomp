#include "types.h"

s32 sUnit_removeObserver(s32, u8 *);
s32 lock_00872e5c();
s32 release_00872edc(s32);

void func_005a0ecc(void)
{
}

s32 removeNode_005a0ed0(s32 arg0, u8 *arg1) {
    u32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    if (arg1 == NULL) {
        return 0;
    }
    lock_00872e5c();
    temp_r0 = (*(s32 *)((u8 *)(arg1) + 4)) << 0x16;
    if ((temp_r0 >> 0x19) == 0x7F) {
        release_00872edc(arg0);
        return 0;
    }
    temp_r1 = (*(void **)((u8 *)(arg1) + 0x10));
    if (temp_r1 != NULL) {
        (*(void **)((u8 *)(temp_r1) + 0xC)) = (u8 *) (*(void **)((u8 *)(arg1) + 0xC));
    } else {
        (*(void **)((u8 *)((arg0 + ((temp_r0 >> 0x19) * 0x18))) + 0x20)) = (u8 *) (*(void **)((u8 *)(arg1) + 0xC));
    }
    temp_r0_2 = (*(void **)((u8 *)(arg1) + 0xC));
    if (temp_r0_2 != NULL) {
        (*(void **)((u8 *)(temp_r0_2) + 0x10)) = (u8 *) (*(void **)((u8 *)(arg1) + 0x10));
    } else {
        (*(void **)((u8 *)((arg0 + (((u32) ((*(s32 *)((u8 *)(arg1) + 4)) << 0x16) >> 0x19) * 0x18))) + 0x24)) = (u8 *) (*(void **)((u8 *)(arg1) + 0x10));
    }
    (*(void **)((u8 *)(arg1) + 0xC)) = NULL;
    (*(void **)((u8 *)(arg1) + 0x10)) = NULL;
    (*(s32 *)((u8 *)(arg1) + 4)) = (s32) ((*(s32 *)((u8 *)(arg1) + 4)) | 0x3F8);
    sUnit_removeObserver(arg0, arg1);
    release_00872edc(arg0);
    return 1;
}
