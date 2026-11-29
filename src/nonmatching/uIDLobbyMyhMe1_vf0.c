/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_dtor_005375f0(u8 *);
extern s32 data_00b561b0;

void uIDLobbyMyhMe1_vf0(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b561b0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = (*(void **)((u8 *)(temp_r6) + 0x1E8));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                (*(void **)((u8 *)(temp_r6) + 0x1E8)) = NULL;
            } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6) + 0x1E8)) = NULL;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0xC);
    var_r4_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r4_2 * 4);
        temp_r0_2 = (*(void **)((u8 *)(temp_r6_2) + 0x218));
        if (temp_r0_2 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                (*(void **)((u8 *)(temp_r6_2) + 0x218)) = NULL;
            } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6_2) + 0x218)) = NULL;
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0xC);
    temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x248));
    if (temp_r0_3 != NULL) {
        temp_r1_3 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
        if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x248)) = NULL;
        } else if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_3) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x248)) = NULL;
        }
    }
    var_r4_3 = 0;
    do {
        temp_r6_3 = arg0 + (var_r4_3 * 4);
        temp_r0_4 = (*(void **)((u8 *)(temp_r6_3) + 0x24C));
        if (temp_r0_4 != NULL) {
            temp_r1_4 = (*(s32 *)((u8 *)(temp_r0_4) + 4)) & 7;
            if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
                (*(void **)((u8 *)(temp_r6_3) + 0x24C)) = NULL;
            } else if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_4) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6_3) + 0x24C)) = NULL;
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 4);
    uID_dtor_005375f0(arg0);
}
