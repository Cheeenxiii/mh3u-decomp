#include "types.h"

void func_004ffd6c(s32 arg0, f32 farg0);
extern s32 data_00d8fe98;

void func_004ff164(u8 *arg0, f32 farg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0)) != 0) {
        (*(f32 *)((u8 *)(arg0) + 4)) = farg0;
        func_004ffd6c((s32) &data_00d8fe98, farg0);
    }
}
