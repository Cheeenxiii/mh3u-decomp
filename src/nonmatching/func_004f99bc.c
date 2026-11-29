/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getNodePath */
#include "types.h"

s32 func_004f990c(u8 *, void **, s32, u32);
u32 getLength(u16 *);

s32 func_004f99bc(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *sp4;
    u8 *sp8;
    s32 var_r3_2;
    s32 var_r5;
    u32 temp_r0;
    u32 var_r3;
    u32 var_r4;
    u8 temp_r1;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 temp_r2_3;
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r3;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r1_3;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg2;
    temp_r0 = getLength((u16 *)arg2);
    (*(u32 *)((u8 *)(arg0) + 4)) = temp_r0;
    temp_ip = (*(void **)((u8 *)(arg1) + 4));
    temp_r1 = (*(u8 *)((u8 *)(temp_ip) + 8));
    switch (temp_r1) {
    case 0:
        var_r1 = (*(void **)((u8 *)(temp_ip) + 4));
        var_r3 = 1;
loop_47:
        temp_r2 = (*(u8 *)((u8 *)(var_r1) + 8));
        if (temp_r2 == 0) {
            var_r1 = (*(void **)((u8 *)(var_r1) + 4));
            var_r3 += 1;
            goto loop_47;
        }
        switch (temp_r2) {
        case 18:
            if (temp_r0 == var_r3) {
                sp8 = temp_ip;
                if (func_004f990c(arg0, &sp8, 0, var_r3) != 0) {
                    return 1;
                }
            }
            return 2;
        case 7:
            if ((*(u8 *)((u8 *)(var_r1) + 0xA)) == 0) {
                temp_r1_2 = (*(void **)((u8 *)(var_r1) + 4));
                if (((*(u8 *)((u8 *)(temp_r1_2) + 8)) == 0xC) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1_2) + 4))) + 8)) == 0x12)) {
                    if (temp_r0 >= var_r3) {
                        sp8 = temp_ip;
                        if (func_004f990c(arg0, &sp8, 0, var_r3) == 0) {
                            return 2;
                        }
                        return 1;
                    }
                    return 2;
                }
            }
            return 0;
        case 17:
            if (((*(u8 *)((u8 *)(var_r1) + 0xA)) == 1) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(var_r1) + 4))) + 8)) == 0x12)) {
                if ((temp_r0 != var_r3) || (sp8 = temp_ip, (func_004f990c(arg0, &sp8, 0, var_r3) == 0))) {
                    return 2;
                }
                return 1;
            }
            return 0;
        default:
            return 0;
        }
    case 17:
        if ((*(u8 *)((u8 *)(temp_ip) + 0xA)) == 0) {
            var_r1_2 = (*(void **)((u8 *)(temp_ip) + 4));
            var_r3_2 = 0;
            temp_ip_2 = var_r1_2;
loop_31:
            temp_r2_2 = (*(u8 *)((u8 *)(var_r1_2) + 8));
            if (temp_r2_2 == 0) {
                var_r1_2 = (*(void **)((u8 *)(var_r1_2) + 4));
                var_r3_2 += 1;
                goto loop_31;
            }
            if (temp_r2_2 != 0x11) {
                if ((temp_r2_2 == 0x12) && (var_r3_2 != 0)) {
                    if (temp_r0 == var_r3_2) {
                        sp8 = temp_ip_2;
                        if (func_004f990c(arg0, &sp8, 0, var_r3_2) != 0) {
                            return 1;
                        }
                    }
                    return 2;
                }
                return 0;
            }
            if (var_r3_2 != 0) {
                if (((*(u8 *)((u8 *)(var_r1_2) + 0xA)) == 1) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(var_r1_2) + 4))) + 8)) == 0x12)) {
                    if (temp_r0 == var_r3_2) {
                        sp8 = temp_ip_2;
                        if (func_004f990c(arg0, &sp8, 0, var_r3_2) != 0) {
                            return 1;
                        }
                    }
                    return 2;
                }
                return 0;
            }
            return 0;
        }
        return 0;
    case 7:
        if ((*(u8 *)((u8 *)(temp_ip) + 0xA)) == 0) {
            temp_r1_3 = (*(void **)((u8 *)(temp_ip) + 4));
            if ((*(u8 *)((u8 *)(temp_r1_3) + 8)) == 0xC) {
                var_r1_3 = (*(void **)((u8 *)(temp_r1_3) + 4));
                var_r4 = 0;
                temp_r3 = var_r1_3;
loop_13:
                temp_r2_3 = (*(u8 *)((u8 *)(var_r1_3) + 8));
                if (temp_r2_3 == 0) {
                    var_r1_3 = (*(void **)((u8 *)(var_r1_3) + 4));
                    var_r4 += 1;
                    goto loop_13;
                }
                if (temp_r2_3 != 7) {
                    if ((temp_r2_3 == 0x12) && (var_r4 != 0)) {
                        if (temp_r0 >= var_r4) {
                            sp8 = temp_r3;
                            if (func_004f990c(arg0, &sp8, temp_r0 - var_r4, var_r4) != 0) {
                                return 1;
                            }
                        }
                        return 2;
                    }
                    return 0;
                }
                if (var_r4 != 0) {
                    if ((*(u8 *)((u8 *)(var_r1_3) + 0xA)) == 0) {
                        temp_r1_4 = (*(void **)((u8 *)(var_r1_3) + 4));
                        if (((*(u8 *)((u8 *)(temp_r1_4) + 8)) == 0xC) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1_4) + 4))) + 8)) == 0x12)) {
                            var_r5 = 0;
                            sp8 = temp_r3;
                            if (var_r4 <= temp_r0) {
loop_28:
                                sp4 = sp8;
                                if (func_004f990c(arg0, &sp4, var_r5, var_r4) == 0) {
                                    var_r5 += 1;
                                    if ((u32) (var_r5 + var_r4) > (u32) (*(u32 *)((u8 *)(arg0) + 4))) {
                                        return 2;
                                    }
                                    goto loop_28;
                                }
                                return 1;
                            }
                            return 2;
                        }
                    }
                    return 0;
                }
                return 0;
            }
        }
        return 0;
    }
}
