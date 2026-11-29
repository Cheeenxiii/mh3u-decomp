/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003defb0(u8 *);
s32 func_003df148(u8 *);
s32 func_003df2c4(u8 *, s32);
s32 func_003e0fe4(u8 *, u8 *);
s32 func_003e147c(u8 *, u8 *);
s32 func_005269dc(s32);
s32 setMode(u8 *, s32);
s32 updateMenuInput(u8 *, u8 *);
extern s32 data_00c406a0;
extern u8 *data_00c406c0;

s32 updateSequence_003ded18(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    u8 temp_r0;
    u8 var_r1;
    u8 *temp_r5;

    temp_r5 = data_00c406c0 + 0x8F00;
    temp_r0 = (*(u8 *)((u8 *)(data_00c406c0) + 0x8F02));
    switch (temp_r0) {                              /* switch 1 */
    default:                                        /* switch 1 */
        break;
    case 0:                                         /* switch 1 */
        func_003df148(arg0);
        setMode(arg0, 0);
        (*(s32 *)((u8 *)(arg0) + 0x3AC)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x3AC)) | 2);
        func_005269dc(data_00c406a0);
        (*(u8 *)((u8 *)(temp_r5) + 2)) = (u8) ((*(u8 *)((u8 *)(temp_r5) + 2)) + 1);
        /* fallthrough */
    case 1:                                         /* switch 1 */
        if (!((*(s32 *)((u8 *)(arg0) + 0x3AC)) & 1)) {
            if (func_003e0fe4(arg0, temp_r5) == 2) {
                (*(u8 *)((u8 *)(temp_r5) + 2)) = 4U;
            }
        }
        break;
    case 2:                                         /* switch 1 */
        if (!((*(s32 *)((u8 *)(arg0) + 0x3AC)) & 1)) {
            temp_r0_2 = updateMenuInput(arg0, temp_r5);
            switch (temp_r0_2) {                    /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                var_r1 = 3;
block_19:
                (*(u8 *)((u8 *)(temp_r5) + 2)) = var_r1;
                (*(s8 *)((u8 *)(temp_r5) + 3)) = 0;
                var_r0 = (*(s32 *)((u8 *)(arg0) + 0x3AC)) | 2;
block_24:
                (*(s32 *)((u8 *)(arg0) + 0x3AC)) = var_r0;
                break;
            case 2:                                 /* switch 2 */
                var_r1 = 1;
                goto block_19;
            }
        }
        break;
    case 3:                                         /* switch 1 */
        if (!((*(s32 *)((u8 *)(arg0) + 0x3AC)) & 1) && (func_003e147c(arg0, temp_r5) == 2)) {
            (*(u8 *)((u8 *)(temp_r5) + 2)) = 2U;
            func_003defb0(arg0);
            func_003df2c4(arg0, 0);
            func_005269dc(data_00c406a0);
        }
        break;
    case 4:                                         /* switch 1 */
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x3AC)) | 0x10;
        goto block_24;
    }
    return 0;
}
