#include "types.h"

extern void func_0052dedc(void *p);
extern void func_00530678(void *p);
extern void func_0052df10(void *p);
s32 func_0051b8dc();

void func_0052795c(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052dedc(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}

void func_00527988(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052df10(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}

void func_005279b4(u8 *arg0, u32 arg1) {
    if (((u32) (*(u32 *)((u8 *)(arg0) + 0x3D8)) > arg1) && (*(s32 *)((*(s32 *)((u8 *)(arg0) + 0x3E4)) + (arg1 * 4)) != 0)) {
        func_0051b8dc();
    }
}

u8 *func_005279d8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xF8));
    }
    return var_r0;
}

u8 *func_005279e8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x100));
    }
    return var_r0;
}

u8 *func_005279f8(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xFC));
    }
    return var_r0;
}
