/* Not matching yet: equivalent code, a few instructions differ. */
/* name: ~uIDArenaDownerStatus */
#include "game/uIDArenaDownerStatus.h"
#include "types.h"

s32 uIDArena_dtor_00974084(s32);
extern s32 data_00b5ec04;

void uIDArenaDownerStatus_dtor_0044ecb8(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b5ec04;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = (*(void **)((u8 *)(temp_r6) + 0x224));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                (*(void **)((u8 *)(temp_r6) + 0x224)) = NULL;
            } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

            } else {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
                (*(void **)((u8 *)(temp_r6) + 0x224)) = NULL;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    temp_r0_2 = (*(void **)((u8 *)(arg0) + 0x220));
    if (temp_r0_2 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r0_2) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x220)) = NULL;
        } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

        } else {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x40))();
            (*(void **)((u8 *)(arg0) + 0x220)) = NULL;
        }
    }
    uIDArena_dtor_00974084((s32)arg0);
}
