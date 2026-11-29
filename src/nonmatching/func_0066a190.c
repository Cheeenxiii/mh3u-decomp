/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00648e68(u8 *, s32);
s32 func_00651b78(u8 *);
s32 func_0065f3a4(u8 *);
s32 func_00665c88(u8 *);
s32 func_00665cc8(u8 *);
s32 func_00665cdc(u8 *);
s32 func_006670ec(u8 *);
s32 func_00668228(u8 *);
s32 func_0066be20(u8 *, s32, s32);
s32 func_0066bfd4(u8 *, u8, s32, s32);
s32 func_0066d6b4(u8 *);
s32 func_0066e458(u8 *);
s32 func_00671888(u8 *);
s32 uAinpcPreview_clearPreviewFlags(u8 *);
s32 uAinpc_searchTarget(u8 *, s32);
s32 uAinpc_updateAi_00673c08(u8 *);
s32 uAinpc_updateNpcAI(u8 *);
s32 uAinpc_updateState_0065e6d4(u8 *);
s32 uPlayer_updateGroundHit(u8 *);
s32 updateVelocity_00670060(u8 *);

void func_0066a190(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r2;
    s8 var_r0_2;
    s8 var_r7;
    u8 temp_r0_4;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *var_r0;

    temp_r5 = arg0 + 0xC00;
    var_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(var_r0) + 0x570));
    temp_r2 = 0 - ((u32) MULTU_HI(0xCCCCCCCD, temp_r1) >> 3);
    if ((temp_r1 + (temp_r2 * 0xA)) != 1) {
        var_r1 = (*(u8 *)((u8 *)(var_r0) + 0x5B8));
        if ((var_r1 == 5) && (var_r1 = (*(u8 *)((u8 *)(var_r0) + 0x14)), (var_r1 != 2))) {
            (*(s8 *)((u8 *)(var_r0) + 0x9C)) = 0xC;
        } else if (func_0066bfd4(arg0, var_r1, temp_r2 * 5, 0xCCCCCCCD * temp_r1) == 0) {
            temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
            var_r7 = 1;
            if ((*(u8 *)((u8 *)(temp_r0) + 0x9D)) != 0) {
                if (func_00665cdc(arg0) != 0) {
                    var_r0_2 = 6;
                    goto block_9;
                }
                if (uAinpc_updateState_0065e6d4(arg0) != 0) {
                    var_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                    temp_r1_2 = (*(u8 *)((u8 *)(var_r0) + 0x5B8));
                    if ((temp_r1_2 != 1) && (temp_r1_2 != 4)) {
                        /* Duplicate return node #18. Try simplifying control flow for better match */
                        (*(s8 *)((u8 *)(var_r0) + 0x9C)) = 0;
                        return;
                    }
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 1;
                    return;
                }
                if (func_00651b78(arg0) != 0) {
                    if (uAinpc_searchTarget(arg0, 0) != 0) {
                        /* Duplicate return node #26. Try simplifying control flow for better match */
                        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = var_r7;
                        return;
                    }
                    /* Duplicate return node #27. Try simplifying control flow for better match */
                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 0;
                    return;
                }
                if ((func_00665c88(arg0) == 0) && (func_00665cc8(arg0) == 0)) {
                    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x30C)) != 2) {
                        if (func_0065f3a4(arg0) == 0) {
                            if (uAinpc_updateNpcAI(arg0) != 0) {
                                (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 7;
                                updateVelocity_00670060(arg0);
                                return;
                            }
                            if (uAinpc_updateAi_00673c08(arg0) != 0) {
                                (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 0xD;
                                temp_r0_2 = (*(s32 *)((u8 *)((*(void **)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x15C))) + 0x10))) + 0xD5C));
                                func_0066be20(arg0, temp_r0_2 + 0x40, temp_r0_2 + 0x20);
                                return;
                            }
                            if (func_0066e458(arg0) != 0) {
                                var_r0_2 = 9;
block_9:
                                (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = var_r0_2;
                            } else {
                                temp_r0_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
                                if (((*(u8 *)((u8 *)(temp_r0_3) + 0x328)) == 0) && ((*(u8 *)((u8 *)(temp_r0_3) + 0x338)) == 0) && ((*(u8 *)((u8 *)(temp_r0_3) + 0x36C)) == 0)) {
                                    if (func_0066d6b4(arg0) != 0) {
                                        func_00671888(arg0);
                                        func_006670ec(arg0);
                                    } else {
                                        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 0;
                                        uAinpcPreview_clearPreviewFlags(arg0);
                                    }
                                }
                                if (func_00648e68(arg0, 0) != 0) {
                                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 3;
                                    return;
                                }
                                var_r7 = 2;
                                if (uPlayer_updateGroundHit(arg0) == 0) {
                                    if (func_00668228(arg0) != 0) {
                                        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 0;
                                        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r5) + 0x15C))) + 0x570)) = 2;
                                    }
                                } else {
                                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = var_r7;
                                }
                            }
                        } else {
                            /* Duplicate return node #27. Try simplifying control flow for better match */
                            (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 0;
                        }
                    } else {
                        /* Duplicate return node #23. Try simplifying control flow for better match */
                        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 1;
                    }
                } else {
                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 0;
                }
            } else {
                temp_r0_4 = (*(u8 *)((u8 *)(temp_r0) + 0x581));
                if ((temp_r0_4 != 0) && (temp_r0_4 != 0xFF) && (uAinpc_updateState_0065e6d4(arg0) != 0)) {
                    var_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
                    temp_r1_3 = (*(u8 *)((u8 *)(var_r0) + 0x5B8));
                    if ((temp_r1_3 != 1) && (temp_r1_3 != 4)) {
                        /* Duplicate return node #18. Try simplifying control flow for better match */
                        (*(s8 *)((u8 *)(var_r0) + 0x9C)) = 0;
                        return;
                    }
                    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x9C)) = 1;
                }
            }
        }
    } else {
        (*(s8 *)((u8 *)(var_r0) + 0x9C)) = 0;
    }
}
