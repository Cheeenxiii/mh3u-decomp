/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005334ac(s32);
s32 uID_dtor_005375f0(u8 *);
extern s32 data_00c406a0;
extern s32 uIDArena_vftable;

void uIDArena_dtor_00974084(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;

    (*(s32 **)((u8 *)(arg0) + 0)) = &uIDArena_vftable;
    func_005334ac(data_00c406a0);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1EC));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1EC)) = NULL;
        } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1EC)) = NULL;
        }
    }
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x1F0));
    if (temp_r0_2 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
        }
    }
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x1F4));
    if (temp_r0_3 != NULL) {
        temp_r1_3 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
        if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F4)) = NULL;
        } else if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_3) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1F4)) = NULL;
        }
    }
    temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x1F8));
    if (temp_r0_4 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r0_4) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1F8)) = NULL;
        } else if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1F8)) = NULL;
        }
    }
    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x1FC));
    if (temp_r0_5 != NULL) {
        temp_r1_5 = (*(s32 *)((u8 *)(temp_r0_5) + 4)) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1FC)) = NULL;
        } else if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_5) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1FC)) = NULL;
        }
    }
    temp_r0_6 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if (temp_r0_6 != NULL) {
        temp_r1_6 = (*(s32 *)((u8 *)(temp_r0_6) + 4)) & 7;
        if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        } else if ((temp_r1_6 != 2) && (temp_r1_6 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_6) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
        }
    }
    temp_r0_7 = (*(void **)((u8 *)(arg0) + 0x200));
    if (temp_r0_7 != NULL) {
        temp_r1_7 = (*(s32 *)((u8 *)(temp_r0_7) + 4)) & 7;
        if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x200)) = NULL;
        } else if ((temp_r1_7 != 2) && (temp_r1_7 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_7) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x200)) = NULL;
        }
    }
    temp_r0_8 = (*(void **)((u8 *)(arg0) + 0x208));
    if (temp_r0_8 != NULL) {
        temp_r1_8 = (*(s32 *)((u8 *)(temp_r0_8) + 4)) & 7;
        if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x208)) = NULL;
        } else if ((temp_r1_8 != 2) && (temp_r1_8 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_8) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x208)) = NULL;
        }
    }
    uID_dtor_005375f0(arg0);
}
