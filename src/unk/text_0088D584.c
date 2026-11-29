#include "types.h"

void func_004feea8(f32 farg0);
extern u8 *data_00ca894c;

void func_0088d584(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x11)) = arg1;
}

void func_0088d58c(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xB)) = arg1;
}

void func_0088d594(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 8)) = arg1;
}

void func_0088d59c(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 6)) = arg1;
}

void func_0088d5a4(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 0.0f) {
        var_s0 = 0.0f;
    } else if (var_s0 > 1.0f) {
        var_s0 = 1.0f;
    }
    (*(f32 *)((u8 *)(arg0) + 0x34)) = var_s0;
    (*(f32 *)((u8 *)(data_00ca894c) + 0x92D8)) = var_s0;
    func_004feea8(var_s0);
}

void func_0088d5e8(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x10)) = arg1;
}

void func_0088d5f0(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xE)) = arg1;
}

void func_0088d5f8(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xC)) = arg1;
}

void func_0088d600(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xD)) = arg1;
}

void func_0088d608(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xF)) = arg1;
}

void func_0088d610(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 9)) = arg1;
}

void func_0088d618(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 7)) = arg1;
}

void func_0088d620(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xA)) = arg1;
}

void func_0088d628(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0x28)) = arg1;
}

void func_0088d630(void)
{
}
