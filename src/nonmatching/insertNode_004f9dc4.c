/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *allocEntry(s32, s32);

void insertNode_004f9dc4(void **arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r5;

    temp_r5 = arg1 + 4;
    temp_r0 = allocEntry((*(s32 *)((u8 *)(arg1) + 0xC)), 2);
    if (temp_r0 == NULL) {
        *arg0 = NULL;
        return;
    }
    temp_r1 = temp_r0 + 8;
    if (temp_r1 != NULL) {
        (*(s32 *)((u8 *)(temp_r1) + 8)) = 0;
        (*(void **)((u8 *)(temp_r1) + 0)) = temp_r1;
        (*(void **)((u8 *)(temp_r1) + 4)) = temp_r1;
        (*(s32 *)((u8 *)(temp_r1) + 0xC)) = 0;
    }
    (*(void **)((u8 *)(temp_r0) + 0)) = (u8 *) (*(void **)((u8 *)(arg1) + 4));
    (*(void **)((u8 *)(temp_r0) + 4)) = temp_r5;
    (*(void **)((u8 *)(arg1) + 4)) = temp_r0;
    (*(void **)((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 4)) = temp_r0;
    *arg0 = temp_r0;
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x14));
}
