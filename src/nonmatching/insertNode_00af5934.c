/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *RbTree_getNode_00af5160(u8 *);

void insertNode_00af5934(u8 **arg0, u8 *arg1, s32 arg2, u8 *arg3, u8 *arg4) {
    s32 *temp_r2;
    u8 *temp_r0;
    u8 *var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 *temp_r3;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *var_r6;

    temp_r0 = RbTree_getNode_00af5160(arg1);
    (*(u32 *)((u8 *)(temp_r0) + 0x10)) = (u32) (*(u32 *)((u8 *)(arg4) + 0));
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = (s32) (*(s32 *)((u8 *)(arg4) + 4));
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = (s32) (*(s32 *)((u8 *)(arg4) + 8));
    temp_r2 = (*(s32 **)((u8 *)(arg4) + 0xC));
    (*(s32 **)((u8 *)(temp_r0) + 0x1C)) = temp_r2;
    if (temp_r2 != NULL) {
        *temp_r2 += 1;
    }
    (*(s32 *)((u8 *)(arg1) + 0x18)) = (s32) ((*(s32 *)((u8 *)(arg1) + 0x18)) + 1);
    if (((*(void **)((u8 *)(arg1) + 0x14)) != arg3) && (arg2 == 0) && ((u32) (*(u32 *)((u8 *)(arg4) + 0)) >= (u32) (*(u32 *)((u8 *)(arg3) + 0x10)))) {
        (*(u8 **)((u8 *)(arg3) + 0xC)) = temp_r0;
        temp_r2 = (*(s32 **)((u8 *)(arg1) + 0x14));
        if ((*(u8 **)((u8 *)(temp_r2) + 0xC)) == arg3) {
            (*(u8 **)((u8 *)(temp_r2) + 0xC)) = temp_r0;
        }
    } else {
        (*(u8 **)((u8 *)(arg3) + 8)) = temp_r0;
        temp_r2 = (*(s32 **)((u8 *)(arg1) + 0x14));
        if (temp_r2 == (s32 *)arg3) {
            (*(u8 **)((u8 *)(temp_r2) + 4)) = temp_r0;
            (*(u8 **)((u8 *)((*(void **)((u8 *)(arg1) + 0x14))) + 0xC)) = temp_r0;
        } else if ((*(u8 **)((u8 *)(temp_r2) + 8)) == arg3) {
            (*(u8 **)((u8 *)(temp_r2) + 8)) = temp_r0;
        }
    }
    var_r1 = temp_r0;
    (*(void **)((u8 *)(temp_r0) + 4)) = arg3;
loop_13:
    if ((*(u8 **)((u8 *)((*(void **)((u8 *)(arg1) + 0x14))) + 4)) != var_r1) {
        temp_r3 = (*(u8 **)((u8 *)(var_r1) + 4));
        if ((*(u8 *)((u8 *)(temp_r3) + 0)) == 0) {
            var_r6 = (*(u8 **)((u8 *)(temp_r3) + 4));
            var_r6 = (*(u8 **)((u8 *)(var_r6) + 8));
            if (var_r6 == temp_r3) {
                var_r6 = (*(u8 **)((u8 *)((*(u8 **)((u8 *)(temp_r3) + 4))) + 0xC));
                if ((var_r6 == NULL) || (*var_r6 != 0)) {
                    if ((*(u8 **)((u8 *)(temp_r3) + 0xC)) == var_r1) {
                        var_r1 = temp_r3;
                        temp_r2_2 = (*(u8 **)((u8 *)(temp_r3) + 0xC));
                        (*(u8 **)((u8 *)(temp_r3) + 0xC)) = (u8 *) (*(u8 **)((u8 *)(temp_r2_2) + 8));
                        temp_r3 = (*(u8 **)((u8 *)(temp_r2_2) + 8));
                        if (temp_r3 != NULL) {
                            (*(u8 **)((u8 *)(temp_r3) + 4)) = var_r1;
                        }
                        (*(u8 **)((u8 *)(temp_r2_2) + 4)) = (u8 *) (*(u8 **)((u8 *)(var_r1) + 4));
                        temp_r3 = (*(void **)((u8 *)(arg1) + 0x14));
                        if ((*(u8 **)((u8 *)(temp_r3) + 4)) == var_r1) {
                            (*(u8 **)((u8 *)(temp_r3) + 4)) = temp_r2_2;
                        } else {
                            temp_r3 = (*(u8 **)((u8 *)(var_r1) + 4));
                            if ((*(u8 **)((u8 *)(temp_r3) + 8)) != var_r1) {
                                (*(u8 **)((u8 *)(temp_r3) + 0xC)) = temp_r2_2;
                            } else {
                                (*(u8 **)((u8 *)(temp_r3) + 8)) = temp_r2_2;
                            }
                        }
                        (*(u8 **)((u8 *)(temp_r2_2) + 8)) = var_r1;
                        (*(u8 **)((u8 *)(var_r1) + 4)) = temp_r2_2;
                    }
                    (*(s8 *)((u8 *)((*(void **)((u8 *)(var_r1) + 4))) + 0)) = 1;
                    *(*(u8 **)((u8 *)((*(void **)((u8 *)(var_r1) + 4))) + 4)) = 0;
                    var_r2 = (*(u8 **)((u8 *)((*(void **)((u8 *)(var_r1) + 4))) + 4));
                    var_r3 = (*(u8 **)((u8 *)(var_r2) + 8));
                    (*(u8 **)((u8 *)(var_r2) + 8)) = (u8 *) (*(u8 **)((u8 *)(var_r3) + 0xC));
                    temp_r2_2 = (*(u8 **)((u8 *)(var_r3) + 0xC));
                    if (temp_r2_2 != NULL) {
                        (*(u8 **)((u8 *)(temp_r2_2) + 4)) = var_r2;
                    }
                    (*(void **)((u8 *)(var_r3) + 4)) = (u8 *) (*(void **)((u8 *)(var_r2) + 4));
                    temp_r2_2 = (*(void **)((u8 *)(arg1) + 0x14));
                    if ((*(u8 **)((u8 *)(temp_r2_2) + 4)) == var_r2) {
                        (*(u8 **)((u8 *)(temp_r2_2) + 4)) = var_r3;
                    } else {
                        temp_r2_2 = (*(void **)((u8 *)(var_r2) + 4));
                        if ((*(u8 **)((u8 *)(temp_r2_2) + 0xC)) != var_r2) {
                            (*(u8 **)((u8 *)(temp_r2_2) + 8)) = var_r3;
                        } else {
                            (*(u8 **)((u8 *)(temp_r2_2) + 0xC)) = var_r3;
                        }
                    }
                    (*(u8 **)((u8 *)(var_r3) + 0xC)) = var_r2;
                    (*(u8 **)((u8 *)(var_r2) + 4)) = var_r3;
                    goto loop_13;
                }
                goto block_37;
            }
            if ((var_r6 != NULL) && (*var_r6 == 0)) {
block_37:
                (*(u8 *)((u8 *)(temp_r3) + 0)) = 1;
                *var_r6 = 1;
                var_r2 = (*(u8 **)((u8 *)(var_r1) + 4));
                *(*(u8 **)((u8 *)(var_r2) + 4)) = 0;
                var_r1 = (*(u8 **)((u8 *)((*(u8 **)((u8 *)(var_r1) + 4))) + 4));
            } else {
                if ((*(u8 **)((u8 *)(temp_r3) + 8)) == var_r1) {
                    var_r1 = temp_r3;
                    temp_r2_2 = (*(u8 **)((u8 *)(temp_r3) + 8));
                    (*(u8 **)((u8 *)(temp_r3) + 8)) = (u8 *) (*(u8 **)((u8 *)(temp_r2_2) + 0xC));
                    temp_r3 = (*(u8 **)((u8 *)(temp_r2_2) + 0xC));
                    if (temp_r3 != NULL) {
                        (*(u8 **)((u8 *)(temp_r3) + 4)) = var_r1;
                    }
                    (*(u8 **)((u8 *)(temp_r2_2) + 4)) = (u8 *) (*(u8 **)((u8 *)(var_r1) + 4));
                    temp_r3 = (*(void **)((u8 *)(arg1) + 0x14));
                    if ((*(u8 **)((u8 *)(temp_r3) + 4)) == var_r1) {
                        (*(u8 **)((u8 *)(temp_r3) + 4)) = temp_r2_2;
                    } else {
                        temp_r3 = (*(u8 **)((u8 *)(var_r1) + 4));
                        if ((*(u8 **)((u8 *)(temp_r3) + 0xC)) != var_r1) {
                            (*(u8 **)((u8 *)(temp_r3) + 8)) = temp_r2_2;
                        } else {
                            (*(u8 **)((u8 *)(temp_r3) + 0xC)) = temp_r2_2;
                        }
                    }
                    (*(u8 **)((u8 *)(temp_r2_2) + 0xC)) = var_r1;
                    (*(u8 **)((u8 *)(var_r1) + 4)) = temp_r2_2;
                }
                (*(s8 *)((u8 *)((*(void **)((u8 *)(var_r1) + 4))) + 0)) = 1;
                *(*(u8 **)((u8 *)((*(void **)((u8 *)(var_r1) + 4))) + 4)) = 0;
                var_r2 = (*(u8 **)((u8 *)((*(void **)((u8 *)(var_r1) + 4))) + 4));
                var_r3 = (*(u8 **)((u8 *)(var_r2) + 0xC));
                (*(u8 **)((u8 *)(var_r2) + 0xC)) = (u8 *) (*(u8 **)((u8 *)(var_r3) + 8));
                temp_r2_2 = (*(u8 **)((u8 *)(var_r3) + 8));
                if (temp_r2_2 != NULL) {
                    (*(u8 **)((u8 *)(temp_r2_2) + 4)) = var_r2;
                }
                (*(void **)((u8 *)(var_r3) + 4)) = (u8 *) (*(void **)((u8 *)(var_r2) + 4));
                temp_r2_2 = (*(void **)((u8 *)(arg1) + 0x14));
                if ((*(u8 **)((u8 *)(temp_r2_2) + 4)) == var_r2) {
                    (*(u8 **)((u8 *)(temp_r2_2) + 4)) = var_r3;
                } else {
                    temp_r2_2 = (*(void **)((u8 *)(var_r2) + 4));
                    if ((*(u8 **)((u8 *)(temp_r2_2) + 8)) != var_r2) {
                        (*(u8 **)((u8 *)(temp_r2_2) + 0xC)) = var_r3;
                    } else {
                        (*(u8 **)((u8 *)(temp_r2_2) + 8)) = var_r3;
                    }
                }
                (*(u8 **)((u8 *)(var_r3) + 8)) = var_r2;
                (*(u8 **)((u8 *)(var_r2) + 4)) = var_r3;
            }
            goto loop_13;
        }
    }
    *(*(u8 **)((u8 *)((*(void **)((u8 *)(arg1) + 0x14))) + 4)) = 1;
    *arg0 = temp_r0;
}
