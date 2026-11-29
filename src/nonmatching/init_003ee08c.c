/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00974308(u8 *self);
extern s32 data_00b5ac88;

void init_003ee08c(u8 *arg0) {
    s32 temp_r3;
    s32 var_r2;
    s32 var_r3;
    u8 *temp_r0;
    u8 *temp_lr;

    temp_r0 = func_00974308(arg0);
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &data_00b5ac88;
    LD(s32, temp_r0, 0x228) = 0;
    LD(s32, temp_r0, 0x240) = 0;
    LD(s32, temp_r0, 0x244) = 0;
    LD(s32, temp_r0, 0x248) = 0;
    LD(s32, temp_r0, 0x24C) = 0;
    LD(s32, temp_r0, 0x254) = 0;
    LD(s32, temp_r0, 0x258) = 0;
    LD(s32, temp_r0, 0x238) = 0;
    LD(s32, temp_r0, 0x22C) = 0;
    LD(s32, temp_r0, 0x230) = 0;
    var_r3 = 1;
    LD(s32, temp_r0, 0x234) = 0;
    var_r2 = 1;
    LD(s32, temp_r0, 0x1EC) = 0;
    do {
        temp_r3 = var_r3 + 1;
        var_r2 += 2;
        temp_lr = temp_r0 + (temp_r3 * 4);
        LD(s32, temp_r0 + (var_r3 * 4), 0x1EC) = 0;
        var_r3 = temp_r3 + 1;
        LD(s32, temp_lr, 0x1EC) = 0;
    } while (var_r2 < 0xF);
}
