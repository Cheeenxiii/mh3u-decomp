/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00caa4f8;

/* name: setSoundFlags */
void func_00ac2124(s32 arg0) {
    u32 *base;
    u32 *var_r0;
    u32 *var_r2;
    s32 temp_r4;
    s32 var_r3;

    base = (u32 *)data_00caa4f8;
    temp_r4 = arg0 & ~base[2];

    if (temp_r4 & 1) {
        base[0] |= 0x100000;
    }
    if (temp_r4 & 2) {
        base[0] |= 0x10000;
    }
    if (temp_r4 & 4) {
        base[0] |= 0x01800000;
    }
    if (temp_r4 & 8) {
        base[0] |= 0x600000;
    }
    if (temp_r4 & 0x10) {
        base[0] |= 0x10000;
    }
    if (temp_r4 & 0x20) {
        base[0] |= 0x80000;
    }
    if (temp_r4 & 0x40) {
        var_r0 = base + 0x43;
        var_r2 = base + 100;
        base[0] |= 0x02004038;
        base[0x43] = 0;
        var_r3 = 0x10;
        base[100] = 0;

        do {
            var_r0[1] = 0;
            var_r2[1] = 0;
            var_r0 += 2;
            *var_r0 = 0;
            var_r3 -= 1;
            var_r2 += 2;
            *var_r2 = 0;
        } while (var_r3 != 0);
    }
    if (temp_r4 & 0x80) {
        base[0] |= 0x1C00;
    }
    if (temp_r4 & 0x100) {
        base[0] |= 1;
    }
    if (temp_r4 & 0x200) {
        base[0] |= 0x80C2;
    }
    if (temp_r4 & 0x400) {
        base[0] |= 4;
    }
    if (temp_r4 & 0x800) {
        base[0] |= 0x100;
    }
    if (temp_r4 & 0x1000) {
        base[0] |= 0x200;
    }

    base[1] |= temp_r4;
}
