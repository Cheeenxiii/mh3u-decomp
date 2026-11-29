#include "types.h"

s32 func_004feef8(s32 *);
extern s32 data_00d97b54;
void func_004ff164(s32 arg0, f32 farg0);

void func_004fea8c(u8 *arg0) {
    if (*arg0 != 0) {
        func_004feef8(&data_00d97b54);
    }
}

void func_004feaa8(u8 *arg0, f32 farg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0)) != 0) {
        (*(f32 *)((u8 *)(arg0) + 4)) = farg0;
        func_004ff164((s32) &data_00d97b54, farg0);
    }
}
