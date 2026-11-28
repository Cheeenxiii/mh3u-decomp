/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *allocMem(s32);

void insertNode_00af79c4(u8 **arg0, u8 *arg1, u8 *arg3, u8 *arg4) {
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_sl;
    u8 *temp_fp;
    u8 *temp_ip;
    u8 *temp_ip_4;
    u8 *temp_lr;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_4;
    u8 *temp_r2_5;
    u8 *temp_r2_7;
    u8 *var_ip;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_ip_5;
    u8 *temp_ip_6;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r2_3;
    u8 *temp_r2_6;

    var_r3 = (*(u8 **)((u8 *)(arg1) + 4));
    if (var_r3 != NULL) {
        (*(u8 **)((u8 *)(arg1) + 4)) = (u8 *) (*(u8 **)((u8 *)(var_r3) + 0xC));
    } else {
        var_r3 = (*(u8 **)((u8 *)(arg1) + 8));
        if (var_r3 != (*(void **)((u8 *)(arg1) + 0xC))) {
            (*(u8 **)((u8 *)(arg1) + 8)) = (u8 *) (var_r3 + 0x18);
        } else {
            temp_r0 = (*(u8 **)((u8 *)(arg1) + 0));
            if (temp_r0 == NULL) {
                var_sl = 0x20;
            } else {
                temp_r0_2 = (*(u32 *)((u8 *)(temp_r0) + 4));
                var_sl = temp_r0_2 + (temp_r0_2 >> 1) + (temp_r0_2 >> 3);
                temp_r0_3 = temp_r0_2 + 0x20;
                if (temp_r0_3 > var_sl) {
                    var_sl = temp_r0_3;
                }
            }
            temp_fp = allocMem(0xC);
            (*(u8 **)((u8 *)(temp_fp) + 8)) = allocMem(var_sl * 0x18);
            (*(u8 **)((u8 *)(temp_fp) + 0)) = (u8 *) (*(u8 **)((u8 *)(arg1) + 0));
            (*(u32 *)((u8 *)(temp_fp) + 4)) = var_sl;
            (*(u8 **)((u8 *)(arg1) + 0)) = temp_fp;
            var_r3 = (*(u8 **)((u8 *)(temp_fp) + 8));
            (*(void **)((u8 *)(arg1) + 0xC)) = (u8 *) (var_r3 + (var_sl * 0x18));
            (*(u8 **)((u8 *)(arg1) + 8)) = (u8 *) (var_r3 + 0x18);
        }
    }
    (*(void **)((u8 *)(var_r3) + 4)) = NULL;
    (*(s32 *)((u8 *)(var_r3) + 8)) = 0;
    (*(s32 *)((u8 *)(var_r3) + 0xC)) = 0;
    (*(u8 *)((u8 *)(var_r3) + 0)) = 0;
    (*(u32 *)((u8 *)(var_r3) + 0x10)) = (u32) (*(u32 *)((u8 *)(arg4) + 0));
    (*(s32 *)((u8 *)(var_r3) + 0x14)) = (s32) (*(s32 *)((u8 *)(arg4) + 4));
    (*(s32 *)((u8 *)(arg1) + 0x14)) = (s32) ((*(s32 *)((u8 *)(arg1) + 0x14)) + 1);
    if (((*(void **)((u8 *)(arg1) + 0x10)) != arg3) && ((u32) (*(u32 *)((u8 *)(arg4) + 0)) >= (u32) (*(u32 *)((u8 *)(arg3) + 0x10)))) {
        (*(u8 **)((u8 *)(arg3) + 0xC)) = var_r3;
        temp_r0_4 = (*(void **)((u8 *)(arg1) + 0x10));
        if ((*(u8 **)((u8 *)(temp_r0_4) + 0xC)) == arg3) {
            (*(u8 **)((u8 *)(temp_r0_4) + 0xC)) = var_r3;
        }
    } else {
        (*(u8 **)((u8 *)(arg3) + 8)) = var_r3;
        temp_r0_5 = (*(void **)((u8 *)(arg1) + 0x10));
        if (temp_r0_5 == arg3) {
            (*(u8 **)((u8 *)(temp_r0_5) + 4)) = var_r3;
            (*(u8 **)((u8 *)((*(void **)((u8 *)(arg1) + 0x10))) + 0xC)) = var_r3;
        } else if ((*(u8 **)((u8 *)(temp_r0_5) + 8)) == arg3) {
            (*(u8 **)((u8 *)(temp_r0_5) + 8)) = var_r3;
        }
    }
    var_r0 = var_r3;
    (*(void **)((u8 *)(var_r3) + 4)) = arg3;
    while ((*(u8 **)((u8 *)((*(void **)((u8 *)(arg1) + 0x10))) + 4)) != var_r0) {
        temp_r2 = (*(u8 **)((u8 *)(var_r0) + 4));
        if ((*(u8 *)((u8 *)(temp_r2) + 0)) != 0) {
            break;
        }
        temp_lr = (*(u8 **)((u8 *)(temp_r2) + 4));
        var_ip = (*(u8 **)((u8 *)(temp_lr) + 8));
        if (var_ip == temp_r2) {
            var_ip = (*(u8 **)((u8 *)(temp_lr) + 0xC));
            if ((var_ip == NULL) || (*var_ip != 0)) {
                if ((*(u8 **)((u8 *)(temp_r2) + 0xC)) == var_r0) {
                    var_r0 = temp_r2;
                    temp_r1 = (*(u8 **)((u8 *)(temp_r2) + 0xC));
                    (*(u8 **)((u8 *)(temp_r2) + 0xC)) = (u8 *) (*(u8 **)((u8 *)(temp_r1) + 8));
                    temp_r2_2 = (*(u8 **)((u8 *)(temp_r1) + 8));
                    if (temp_r2_2 != NULL) {
                        (*(u8 **)((u8 *)(temp_r2_2) + 4)) = var_r0;
                    }
                    (*(u8 **)((u8 *)(temp_r1) + 4)) = (u8 *) (*(u8 **)((u8 *)(var_r0) + 4));
                    temp_r2_3 = (*(void **)((u8 *)(arg1) + 0x10));
                    if ((*(u8 **)((u8 *)(temp_r2_3) + 4)) == var_r0) {
                        (*(u8 **)((u8 *)(temp_r2_3) + 4)) = temp_r1;
                    } else {
                        temp_r2_4 = (*(u8 **)((u8 *)(var_r0) + 4));
                        if ((*(u8 **)((u8 *)(temp_r2_4) + 8)) != var_r0) {
                            (*(u8 **)((u8 *)(temp_r2_4) + 0xC)) = temp_r1;
                        } else {
                            (*(u8 **)((u8 *)(temp_r2_4) + 8)) = temp_r1;
                        }
                    }
                    (*(u8 **)((u8 *)(temp_r1) + 8)) = var_r0;
                    (*(u8 **)((u8 *)(var_r0) + 4)) = temp_r1;
                }
                (*(s8 *)((u8 *)((*(void **)((u8 *)(var_r0) + 4))) + 0)) = 1;
                *(*(u8 **)((u8 *)((*(void **)((u8 *)(var_r0) + 4))) + 4)) = 0;
                var_r1 = (*(u8 **)((u8 *)((*(void **)((u8 *)(var_r0) + 4))) + 4));
                var_r2 = (*(u8 **)((u8 *)(var_r1) + 8));
                (*(u8 **)((u8 *)(var_r1) + 8)) = (u8 *) (*(u8 **)((u8 *)(var_r2) + 0xC));
                temp_ip = (*(u8 **)((u8 *)(var_r2) + 0xC));
                if (temp_ip != NULL) {
                    (*(u8 **)((u8 *)(temp_ip) + 4)) = var_r1;
                }
                (*(void **)((u8 *)(var_r2) + 4)) = (u8 *) (*(void **)((u8 *)(var_r1) + 4));
                temp_ip_2 = (*(void **)((u8 *)(arg1) + 0x10));
                if ((*(u8 **)((u8 *)(temp_ip_2) + 4)) == var_r1) {
                    (*(u8 **)((u8 *)(temp_ip_2) + 4)) = var_r2;
                } else {
                    temp_ip_3 = (*(void **)((u8 *)(var_r1) + 4));
                    if ((*(u8 **)((u8 *)(temp_ip_3) + 0xC)) != var_r1) {
                        (*(u8 **)((u8 *)(temp_ip_3) + 8)) = var_r2;
                    } else {
                        (*(u8 **)((u8 *)(temp_ip_3) + 0xC)) = var_r2;
                    }
                }
                (*(u8 **)((u8 *)(var_r2) + 0xC)) = var_r1;
                (*(u8 **)((u8 *)(var_r1) + 4)) = var_r2;
                continue;
            }
            goto block_44;
        }
        if ((var_ip != NULL) && (*var_ip == 0)) {
block_44:
            (*(u8 *)((u8 *)(temp_r2) + 0)) = 1;
            *var_ip = 1;
            *(*(u8 **)((u8 *)((*(u8 **)((u8 *)(var_r0) + 4))) + 4)) = 0;
            var_r0 = (*(u8 **)((u8 *)((*(u8 **)((u8 *)(var_r0) + 4))) + 4));
        } else {
            if ((*(u8 **)((u8 *)(temp_r2) + 8)) == var_r0) {
                var_r0 = temp_r2;
                temp_r1_2 = (*(u8 **)((u8 *)(temp_r2) + 8));
                (*(u8 **)((u8 *)(temp_r2) + 8)) = (u8 *) (*(u8 **)((u8 *)(temp_r1_2) + 0xC));
                temp_r2_5 = (*(u8 **)((u8 *)(temp_r1_2) + 0xC));
                if (temp_r2_5 != NULL) {
                    (*(u8 **)((u8 *)(temp_r2_5) + 4)) = var_r0;
                }
                (*(u8 **)((u8 *)(temp_r1_2) + 4)) = (u8 *) (*(u8 **)((u8 *)(var_r0) + 4));
                temp_r2_6 = (*(void **)((u8 *)(arg1) + 0x10));
                if ((*(u8 **)((u8 *)(temp_r2_6) + 4)) == var_r0) {
                    (*(u8 **)((u8 *)(temp_r2_6) + 4)) = temp_r1_2;
                } else {
                    temp_r2_7 = (*(u8 **)((u8 *)(var_r0) + 4));
                    if ((*(u8 **)((u8 *)(temp_r2_7) + 0xC)) != var_r0) {
                        (*(u8 **)((u8 *)(temp_r2_7) + 8)) = temp_r1_2;
                    } else {
                        (*(u8 **)((u8 *)(temp_r2_7) + 0xC)) = temp_r1_2;
                    }
                }
                (*(u8 **)((u8 *)(temp_r1_2) + 0xC)) = var_r0;
                (*(u8 **)((u8 *)(var_r0) + 4)) = temp_r1_2;
            }
            (*(s8 *)((u8 *)((*(void **)((u8 *)(var_r0) + 4))) + 0)) = 1;
            *(*(u8 **)((u8 *)((*(void **)((u8 *)(var_r0) + 4))) + 4)) = 0;
            var_r1 = (*(u8 **)((u8 *)((*(void **)((u8 *)(var_r0) + 4))) + 4));
            var_r2 = (*(u8 **)((u8 *)(var_r1) + 0xC));
            (*(u8 **)((u8 *)(var_r1) + 0xC)) = (u8 *) (*(u8 **)((u8 *)(var_r2) + 8));
            temp_ip_4 = (*(u8 **)((u8 *)(var_r2) + 8));
            if (temp_ip_4 != NULL) {
                (*(u8 **)((u8 *)(temp_ip_4) + 4)) = var_r1;
            }
            (*(void **)((u8 *)(var_r2) + 4)) = (u8 *) (*(void **)((u8 *)(var_r1) + 4));
            temp_ip_5 = (*(void **)((u8 *)(arg1) + 0x10));
            if ((*(u8 **)((u8 *)(temp_ip_5) + 4)) == var_r1) {
                (*(u8 **)((u8 *)(temp_ip_5) + 4)) = var_r2;
            } else {
                temp_ip_6 = (*(void **)((u8 *)(var_r1) + 4));
                if ((*(u8 **)((u8 *)(temp_ip_6) + 8)) != var_r1) {
                    (*(u8 **)((u8 *)(temp_ip_6) + 0xC)) = var_r2;
                } else {
                    (*(u8 **)((u8 *)(temp_ip_6) + 8)) = var_r2;
                }
            }
            (*(u8 **)((u8 *)(var_r2) + 8)) = var_r1;
            (*(u8 **)((u8 *)(var_r1) + 4)) = var_r2;
        }
    }
    *(*(u8 **)((u8 *)((*(void **)((u8 *)(arg1) + 0x10))) + 4)) = 1;
    *arg0 = var_r3;
}
