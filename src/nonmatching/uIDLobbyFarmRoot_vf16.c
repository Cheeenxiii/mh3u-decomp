/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyFarmObjects */
#include "types.h"

s32 uID_vf16(u8 *);
extern u8 *data_00c406a0;

void uIDLobbyFarmRoot_vf16(u8 *arg0) {
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r1;
    s32 temp_r2;

    var_r4 = 0;
    do {
        temp_r0 = (*(void **)((u8 *)(arg0) + (var_r4 * 4) + 0x1E8));
        if (temp_r0 != NULL) {
            temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r2 == 2) || (temp_r2 == 1)) {
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))(temp_r0);
                (*(void **)((u8 *)(arg0) + (var_r4 * 4) + 0x1E8)) = NULL;
            } else {
                (*(void **)((u8 *)(arg0) + (var_r4 * 4) + 0x1E8)) = NULL;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x220));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 == 2) || (temp_r2 == 1)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))(temp_r0);
            (*(void **)((u8 *)(arg0) + 0x220)) = NULL;
        } else {
            (*(void **)((u8 *)(arg0) + 0x220)) = NULL;
        }
    }
    temp_r1 = (*(void **)((u8 *)(arg0) + 0x224));
    if (temp_r1 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r2 == 2) || (temp_r2 == 1)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1) + 0))) + 0x40))(temp_r1);
            (*(void **)((u8 *)(arg0) + 0x224)) = NULL;
        } else {
            (*(void **)((u8 *)(arg0) + 0x224)) = NULL;
        }
    }
    temp_r1 = (*(void **)((u8 *)(arg0) + 0x228));
    if (temp_r1 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r2 == 2) || (temp_r2 == 1)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1) + 0))) + 0x40))(temp_r1);
            (*(void **)((u8 *)(arg0) + 0x228)) = NULL;
        } else {
            (*(void **)((u8 *)(arg0) + 0x228)) = NULL;
        }
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x22C));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 == 2) || (temp_r2 == 1)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))(temp_r0);
            (*(void **)((u8 *)(arg0) + 0x22C)) = NULL;
        } else {
            (*(void **)((u8 *)(arg0) + 0x22C)) = NULL;
        }
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x230));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 == 2) || (temp_r2 == 1)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))(temp_r0);
            (*(void **)((u8 *)(arg0) + 0x230)) = NULL;
        } else {
            (*(void **)((u8 *)(arg0) + 0x230)) = NULL;
        }
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x234));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 == 2) || (temp_r2 == 1)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))(temp_r0);
            (*(void **)((u8 *)(arg0) + 0x234)) = NULL;
        } else {
            (*(void **)((u8 *)(arg0) + 0x234)) = NULL;
        }
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x238));
    if (temp_r0 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r2 == 2) || (temp_r2 == 1)) {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))(temp_r0);
            (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
        } else {
            (*(void **)((u8 *)(arg0) + 0x238)) = NULL;
        }
    }
    if (!((*(s32 *)((u8 *)(data_00c406a0) + 0x314)) & 0x60)) {
        temp_r1 = (*(void **)((u8 *)(arg0) + 0x23C));
        if (temp_r1 != NULL) {
            temp_r2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
            if ((temp_r2 == 2) || (temp_r2 == 1)) {
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r1) + 0))) + 0x40))(temp_r1);
                (*(void **)((u8 *)(arg0) + 0x23C)) = NULL;
            } else {
                (*(void **)((u8 *)(arg0) + 0x23C)) = NULL;
            }
        }
    }
    uID_vf16(arg0);
}
