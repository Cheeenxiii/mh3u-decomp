#include "types.h"

s32 func_00531430();
s32 func_00531444();

void func_00534da4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00531430();
    }
}

s32 func_00534db8(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x2C));
    if (var_r0 != 0) {
        var_r0 += 0x58;
    }
    return var_r0;
}

s32 func_00534dc8(u8 *arg0) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r1 = *(u8 *)(arg0 + 0x312);
    if (temp_r1 == 2) {
        temp_r0 = *(u8 **)(arg0 + 0x34);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x34C);
        }
    } else if (temp_r1 == 5) {
        temp_r0 = *(u8 **)(arg0 + 0x44);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x54);
        }
    } else {
        temp_r0 = *(u8 **)(arg0 + 0x3C);
        if (temp_r0 != NULL) {
            return *(s32 *)(temp_r0 + 0x118);
        }
    }
    return 0;
}

u8 *func_00534e1c(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

void func_00534e2c(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00531444();
    }
}
