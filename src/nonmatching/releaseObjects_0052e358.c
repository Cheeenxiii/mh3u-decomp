/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void releaseObjects_0052e358(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x9C));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x9C)) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x9C)) = NULL;
        }
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x11C));
    if (temp_r0_2 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x11C)) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x11C)) = NULL;
        }
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x120));
    if (temp_r0_3 != NULL) {
        temp_r1_3 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
        if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x120)) = NULL;
        } else if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_3) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x120)) = NULL;
        }
    }
    temp_r0_4 = (*(void **)((u8 *)(arg0) + 0xB4));
    if (temp_r0_4 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r0_4) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0xB4)) = NULL;
        } else if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0xB4)) = NULL;
        }
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x124));
    if (temp_r0_5 != NULL) {
        temp_r1_5 = (*(s32 *)((u8 *)(temp_r0_5) + 4)) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x124)) = NULL;
            return;
        }
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            return;
        }
        (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_5) + 0))) + 0x40))();
        (*(void **)((u8 *)(arg0) + 0x124)) = NULL;
    }
}
