#include "types.h"

void nDraw_VramAllocator_insertTail(void *self, u8 *arg1, u8 *arg2) {
    u8 *temp_r0;

    (*(void **)((u8 *)(arg1) + 0xC)) = arg2;
    (*(void **)((u8 *)(arg1) + 8)) = (u8 *) (*(void **)((u8 *)(arg2) + 8));
    temp_r0 = (*(void **)((u8 *)(arg2) + 8));
    if (temp_r0 != NULL) {
        (*(void **)((u8 *)(temp_r0) + 0xC)) = arg1;
    }
    (*(void **)((u8 *)(arg2) + 8)) = arg1;
}

void func_0046c090(u8 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x60)) - 1;
    (*(s32 *)((u8 *)(arg0) + 0x60)) = temp_r2;
    *(s32 *)((*(s32 *)((u8 *)(arg0) + 0x64)) + (temp_r2 * 4)) = arg1;
}

void nDraw_VramAllocator_unlink(void *self, void ***arg1, u8 *arg2) {
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)(arg2) + 0));
    temp_r0 = (*(void ***)((u8 *)(arg2) + 4));
    if (temp_r3 != NULL) {
        (*(void ***)((u8 *)(temp_r3) + 4)) = temp_r0;
    } else {
        *arg1 = temp_r0;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg2) + 4));
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = (*(void **)((u8 *)(arg2) + 0));
    }
    (*(void **)((u8 *)(arg2) + 0)) = NULL;
    (*(void ***)((u8 *)(arg2) + 4)) = NULL;
}
