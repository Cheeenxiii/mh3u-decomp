#include "types.h"
#include "ptr.h"

s32 func_002f656c(u8 *self, s32 arg1) {
    s32 temp_r0;
    u8 *var_r0;

    var_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (var_r0 != NULL) {
        temp_r0 = (*(s32 *)((u8 *)(var_r0) + 8));
        if (!(temp_r0 & 0x20)) {
            return 0;
        }
        var_r0 = (u8 *) (temp_r0 & 1);
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return (s32) var_r0;
    }
    return (s32) var_r0;
}

void func_002f6590(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x64) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 8) = arg2;
    }
}

void func_002f65a4(u8 *self, s32 arg1) {
    LD(s32, self, 0xA0) = arg1;
}

void func_002f65ac(u8 *self, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 8));
        if (arg2 == 0) {
            var_r1 = temp_r1 & ~0x40000000;
        } else {
            var_r1 = temp_r1 | 0x40000000;
        }
        (*(s32 *)((u8 *)(temp_r0) + 8)) = var_r1;
    }
}

void func_002f65d4(u8 *self, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x50)) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 8));
        if (arg2 == 0) {
            var_r1 = temp_r1 & ~1;
        } else {
            var_r1 = temp_r1 | 1;
        }
        (*(s32 *)((u8 *)(temp_r0) + 8)) = var_r1;
    }
}

void func_002f65fc(u8 *self, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)((*(s32 *)((u8 *)(self) + 0x64)) + (arg1 * 4)));
    if ((temp_r0 != NULL) && (arg2 != 0)) {
        (*(s32 *)((u8 *)(temp_r0) + 8)) = (s32) (((*(s32 *)((u8 *)(temp_r0) + 8)) & ~0x10000000) | 0x08000000);
        (*(s32 *)((u8 *)((temp_r0 + 8)) + 0x40)) = arg2;
    }
}
