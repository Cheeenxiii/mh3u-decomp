#include "types.h"

void func_004fff58(s32 arg0, s32 arg1, f32 farg0);
extern s32 data_00d8fe98;
s32 func_0010b828(void);
s32 func_00500230(s32 *, s8);

void func_004ff2b8(u8 *arg0, s32 arg1, f32 farg0) {
    if (*arg0 != 0) {
        (*(f32 *)((u8 *)((arg0 + (arg1 * 4))) + 8)) = farg0;
        func_004fff58((s32) &data_00d8fe98, arg1, farg0);
    }
}

void func_004ff2dc(u8 *arg0, s8 arg1) {
    s8 tmp;

    if (func_0010b828() != 0) {
        tmp = arg1;
        (*(s8 *)((u8 *)(arg0) + 2)) = tmp;
        func_00500230(&data_00d8fe98, tmp);
    }
}
