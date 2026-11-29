/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 checkDragDirection(s32, s32);
s32 func_0051c5bc(s32, u8);
s32 nID_cTouchManager_update(s32, s32 *);
extern s32 data_00c406a0;

void func_003e0388(s32 arg0) {
    s32 sp0;
    s32 temp_r0_3;
    s32 temp_r6;
    u32 var_r4;
    u32 var_r4_2;
    u8 var_r1;
    u8 var_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;

    sp0 = 0;
    temp_r6 = nID_cTouchManager_update(arg0 + 0x3B8, &sp0);
    var_r4 = 0;
loop_1:
    temp_r0 = (*(void **)((u8 *)((arg0 + (var_r4 * 4))) + 0x218));
    if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 0x68)) == sp0)) {
        switch (temp_r6) {                          /* switch 1; irregular */
        case 2:                                     /* switch 1 */
            var_r1 = var_r4 + 0x25;
block_8:
            func_0051c5bc(data_00c406a0, var_r1);
            break;
        case 7:                                     /* switch 1 */
            var_r1 = 0x34;
            goto block_8;
        }
    }
    var_r4 += 1;
    if (var_r4 < 8U) {
        goto loop_1;
    }
    var_r4_2 = 0x17;
    do {
        temp_r0_2 = (*(void **)((u8 *)((arg0 + (var_r4_2 * 4))) + 0x1E8));
        if ((temp_r0_2 != NULL) && ((*(s32 *)((u8 *)(temp_r0_2) + 0x68)) == sp0) && (temp_r6 == 7)) {
            func_0051c5bc(data_00c406a0, (u8) (var_r4_2 - 4));
        }
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x18U);
    temp_r0_3 = checkDragDirection(arg0 + 0x3B8, 0);
    switch (temp_r0_3) {                            /* switch 2; irregular */
    case 4:                                         /* switch 2 */
        var_r1_2 = 0x13;
block_22:
        func_0051c5bc(data_00c406a0, var_r1_2);
        return;
    case 5:                                         /* switch 2 */
        var_r1_2 = 0x14;
        goto block_22;
    }
}
