#include "types.h"

s32 func_00530638();
s32 func_0052d228();
s32 func_00534248();

u8 *func_00522a84(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xE4));
    }
    return var_r0;
}

u8 *func_00522a94(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x2C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x8C));
    }
    return var_r0;
}

u8 *func_00522aa4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xB8));
    }
    return var_r0;
}

void func_00522ab4(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_00530638();
    }
}

void func_00522ac8(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052d228();
    }
}

void func_00522adc(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) != 0) {
        func_00534248();
    }
}
