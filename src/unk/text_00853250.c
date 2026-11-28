#include "types.h"

extern void *data_00c3b978;
extern void func_0059070c(void *g, s32 a, s32 b);
extern void func_00590508(void *g, s32 a, s32 b);

void func_00853250(s32 arg0) {
    u8 var_r0;
    u8 var_r2;
    u8 *temp_r1;
    u32 var_r3;

    temp_r1 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    var_r3 = 0xAA0;
    var_r0 = (*(u8 *)((u8 *)(temp_r1) + 0xA4C));
    var_r2 = (*(u8 *)((u8 *)(temp_r1) + 0xA9C));
loop_1:
    if (var_r0 == 1) {
        var_r2 -= 1;
        var_r0 = *(u8 *)(temp_r1 + ((var_r2 * 8) + var_r3));
        goto loop_1;
    }
    if (var_r0 == 2) {
        var_r0 = (*(u8 *)((u8 *)(temp_r1) + 0xA90));
        goto loop_1;
    }
    if (var_r0 == 0xA) {
        var_r0 = (*(u8 *)((u8 *)(temp_r1) + 0xADC));
        goto loop_1;
    }
}

void func_008532a0(void *self, s32 a, s32 b)
{
    if (b == 0) func_00590508(data_00c3b978, a, b);
    else func_0059070c(data_00c3b978, a, b);
}
