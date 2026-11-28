/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"
#include "game/uIDLobbyFarmRoot.h"

s32 uID_vf16(u8 *);
extern u8 *data_00c406a0;

void uIDLobbyFarmRoot_vf16(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_9;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = (*(void **)((u8 *)(temp_r6) + 0x1E8));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 == 2) || (temp_r1 == 1)) {
                if ((temp_r1 == 2) || (temp_r1 == 1)) {
                    (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
                    (*(void **)((u8 *)(temp_r6) + 0x1E8)) = NULL;
                }
            } else {
                (*(void **)((u8 *)(temp_r6) + 0x1E8)) = NULL;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);

    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x220));
    if (temp_r0_2 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1_2 == 2) || (temp_r1_2 == 1)) {
            if ((temp_r1_2 == 2) || (temp_r1_2 == 1)) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
                (*(void **)((u8 *)(arg0) + 0x220)) = NULL;
            }
        } else {
            (*(void **)((u8 *)(arg0) + 0x220)) = NULL;
        }
    }

    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x224));
    if (temp_r1_3 != NULL) {
        temp_r0_3 = (*(s32 *)((u8 *)(temp_r1_3) + 4)) & 7;
        if ((temp_r0_3 == 2) || (temp_r0_3 == 1)) {
            if ((temp_r0_3 == 2) || (temp_r0_3 == 1)) {
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1_3) + 0))) + 0x40))(temp_r1_3);
                (*(void **)((u8 *)(arg0) + 0x224)) = NULL;
            }
        } else {
            (*(void **)((u8 *)(arg0) + 0x224)) = NULL;
        }
    }

    temp_r1_4 = (*(void **)((u8 *)(arg0) + 0x228));
    if (temp_r1_4 != NULL) {
        temp_r0_4 = (*(s32 *)((u8 *)(temp_r1_4) + 4)) & 7;
        if ((temp_r0_4 == 2) || (temp_r0_4 == 1)) {
            if ((temp_r0_4 == 2) || (temp_r0_4 == 1)) {
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1_4) + 0))) + 0x40))(temp_r1_4);
                (*(void **)((u8 *)(arg0) + 0x228)) = NULL;
            }
        } else {
            (*(void **)((u8 *)(arg0) + 0x228)) = NULL;
        }
    }

    temp_r0_5 = (*(void **)((u8 *)(arg0) + 0x22C));
    if (temp_r0_5 != NULL) {
        temp_r1_5 = (*(s32 *)((u8 *)(temp_r0_5) + 4)) & 7;
        if ((temp_r1_5 == 2) || (temp_r1_5 == 1)) {
            if ((temp_r1_5 == 2) || (temp_r1_5 == 1)) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_5) + 0))) + 0x40))();
                (*(void **)((u8 *)(arg0) + 0x22C)) = NULL;
            }
        } else {
            (*(void **)((u8 *)(arg0) + 0x22C)) = NULL;
        }
    }

    temp_r0_6 = (*(void **)((u8 *)(arg0) + 0x230));
    if (temp_r0_6 != NULL) {
        temp_r1_6 = (*(s32 *)((u8 *)(temp_r0_6) + 4)) & 7;
        if ((temp_r1_6 == 2) || (temp_r1_6 == 1)) {
            if ((temp_r1_6 == 2) || (temp_r1_6 == 1)) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_6) + 0))) + 0x40))();
                (*(void **)((u8 *)(arg0) + 0x230)) = NULL;
            }
        } else {
            (*(void **)((u8 *)(arg0) + 0x230)) = NULL;
        }
    }

    temp_r0_7 = (*(void **)((u8 *)(arg0) + 0x234));
    if (temp_r0_7 != NULL) {
        temp_r1_7 = (*(s32 *)((u8 *)(temp_r0_7) + 4)) & 7;
        if ((temp_r1_7 == 2) || (temp_r1_7 == 1)) {
            if ((temp_r1_7 == 2) || (temp_r1_7 == 1)) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_7) + 0))) + 0x40))();
                (*(void **)((u8 *)(arg0) + 0x234)) = NULL;
            }
        } else {
            (*(void **)((u8 *)(arg0) + 0x234)) = NULL;
        }
    }

    temp_r0_8 = (*(void **)((u8 *)(arg0) + 0x238));
    if (temp_r0_8 != NULL) {
        temp_r1_8 = (*(s32 *)((u8 *)(temp_r0_8) + 4)) & 7;
        if ((temp_r1_8 == 2) || (temp_r1_8 == 1)) {
            if ((temp_r1_8 == 2) || (temp_r1_8 == 1)) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_8) + 0))) + 0x40))();
                (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
            }
        } else {
            (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
        }
    }

    if (!((*(s32 *)((u8 *)(data_00c406a0) + 0x314)) & 0x60)) {
        temp_r1_9 = (*(void **)((u8 *)(arg0) + 0x23C));
        if (temp_r1_9 != NULL) {
            temp_r0_9 = (*(s32 *)((u8 *)(temp_r1_9) + 4)) & 7;
            if ((temp_r0_9 == 2) || (temp_r0_9 == 1)) {
                if ((temp_r0_9 == 2) || (temp_r0_9 == 1)) {
                    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1_9) + 0))) + 0x40))(temp_r1_9);
                    (*(void **)((u8 *)(arg0) + 0x23C)) = NULL;
                }
            } else {
                (*(void **)((u8 *)(arg0) + 0x23C)) = NULL;
            }
        }
    }

    uID_vf16(arg0);
}
