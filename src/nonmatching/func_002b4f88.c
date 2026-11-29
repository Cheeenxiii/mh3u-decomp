/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00323098(void **, s32, s32);
s32 func_0051c5bc(void **, s32);
s32 func_00535c4c(u8 *, u8 *, s32);
s32 func_005dbc2c(s32, s32);
s32 strlen_00105564();
extern void **data_00c406a0;
extern s32 data_00c406c0;

void func_002b4f88(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r7;
    void **temp_sb;
    void **temp_sb_2;
    void **temp_sb_3;
    void **temp_sb_4;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *var_r1;

    var_r6 = 0;
    if (func_005dbc2c(data_00c406c0, (*(s32 *)((u8 *)(arg1) + 0x8C))) != 0) {
        var_r6 = 1;
    }
    var_r5 = 0;
    if ((*(u8 *)((u8 *)(arg1) + 2)) == 0) {
        temp_r1 = (*(void **)((u8 *)(arg0) + 0x214));
        temp_r7 = arg2 - 2;
        if ((temp_r1 != NULL) && ((*(s32 *)((u8 *)(temp_r1) + 0x68)) == arg3)) {
            switch (temp_r7) {                      /* switch 1 */
            default:                                /* switch 1 */
                break;
            case 0:                                 /* switch 1 */
            case 1:                                 /* switch 1 */
                var_r5 = 1;
                var_r2 = 1;
block_17:
                func_00535c4c(arg0, (*(void **)((u8 *)(arg0) + 0x214)), var_r2);
                var_r2_2 = 3;
block_18:
                func_00535c4c(arg0, (*(void **)((u8 *)(arg0) + 0x218)), var_r2_2);
                break;
            case 2:                                 /* switch 1 */
                var_r5 = 1;
                if (var_r6 != 0) {
                    var_r2 = 0;
                    goto block_17;
                }
                func_00535c4c(arg0, temp_r1, 3);
                var_r2_2 = 0;
                goto block_18;
            case 3:                                 /* switch 1 */
                (*(u8 *)((u8 *)(arg0) + 0x3C3)) = 1U;
                func_0051c5bc(data_00c406a0, 0x25);
                var_r2 = 2;
                goto block_17;
            }
        }
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x218));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 0x68)) == arg3)) {
            switch (temp_r7) {                      /* switch 2 */
            default:                                /* switch 2 */
                break;
            case 0:                                 /* switch 2 */
            case 1:                                 /* switch 2 */
                var_r5 = 1;
                func_00535c4c(arg0, (*(void **)((u8 *)(arg0) + 0x214)), 3);
                var_r1 = (*(void **)((u8 *)(arg0) + 0x218));
                var_r2_3 = 1;
block_32:
                func_00535c4c(arg0, var_r1, var_r2_3);
                break;
            case 2:                                 /* switch 2 */
                temp_r1_2 = (*(void **)((u8 *)(arg0) + 0x214));
                var_r5 = 1;
                if (var_r6 != 0) {
                    func_00535c4c(arg0, temp_r1_2, 0);
                    var_r1 = (*(void **)((u8 *)(arg0) + 0x218));
block_31:
                    var_r2_3 = 3;
                } else {
                    func_00535c4c(arg0, temp_r1_2, 3);
                    var_r1 = (*(void **)((u8 *)(arg0) + 0x218));
                    var_r2_3 = 0;
                }
                goto block_32;
            case 3:                                 /* switch 2 */
                (*(u8 *)((u8 *)(arg0) + 0x3C3)) = 1U;
                func_0051c5bc(data_00c406a0, 0x26);
                func_00535c4c(arg0, (*(void **)((u8 *)(arg0) + 0x218)), 2);
                var_r1 = (*(void **)((u8 *)(arg0) + 0x214));
                goto block_31;
            }
        }
    }
    temp_sb = (*(void ***)((u8 *)(arg0) + 0x2B4));
    if (temp_sb != NULL) {
        temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x325);
        if (temp_r0_2 != 0) {
            func_00323098(temp_sb, temp_r0_2, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_sb) + 0x5C))(temp_sb);
        }
    }
    temp_sb_2 = (*(void ***)((u8 *)(arg0) + 0x2B8));
    if (temp_sb_2 != NULL) {
        temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x326);
        if (temp_r0_3 != 0) {
            func_00323098(temp_sb_2, temp_r0_3, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_sb_2) + 0x5C))(temp_sb_2);
        }
    }
    temp_sb_3 = (*(void ***)((u8 *)(arg0) + 0x314));
    if (temp_sb_3 != NULL) {
        temp_r0_4 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x327);
        if (temp_r0_4 != 0) {
            func_00323098(temp_sb_3, temp_r0_4, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_sb_3) + 0x5C))(temp_sb_3);
        }
    }
    temp_sb_4 = (*(void ***)((u8 *)(arg0) + 0x318));
    if (temp_sb_4 != NULL) {
        temp_r0_5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x328);
        if (temp_r0_5 != 0) {
            func_00323098(temp_sb_4, temp_r0_5, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_sb_4) + 0x5C))(temp_sb_4);
        }
    }
    if (var_r5 != 0) {
        return;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x3C3)) != 0) {
        if ((*(s32 (**)())((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x214))) + 0))) + 0x54))() == 0) {
            return;
        }
        if ((*(s32 (**)())((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(arg0) + 0x218))) + 0))) + 0x54))() != 0) {
            (*(u8 *)((u8 *)(arg0) + 0x3C3)) = 0U;
            goto block_53;
        }
        return;
    }
block_53:
    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x214));
    if (var_r6 != 0) {
        func_00535c4c(arg0, temp_r1_3, 0);
        var_r2_4 = 3;
    } else {
        func_00535c4c(arg0, temp_r1_3, 3);
        var_r2_4 = 0;
    }
    func_00535c4c(arg0, (*(void **)((u8 *)(arg0) + 0x218)), var_r2_4);
}
