/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00caa4f8;

void func_00ac2124(s32 arg0) {
    s32 *var_r0;
    s32 *var_r2;
    s32 temp_r4;
    s32 var_r3;

    temp_r4 = arg0 & ~LD(s32, data_00caa4f8, 8);
    if (temp_r4 & 1) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x100000);
    }
    if (temp_r4 & 2) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x10000);
    }
    if (temp_r4 & 4) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x01800000);
    }
    if (temp_r4 & 8) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x600000);
    }
    if (temp_r4 & 0x10) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x10000);
    }
    if (temp_r4 & 0x20) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x80000);
    }
    if (temp_r4 & 0x40) {
        var_r0 = (s32 *) (data_00caa4f8 + 0x10C);
        var_r2 = (s32 *) (data_00caa4f8 + 0x190);
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x02004038);
        LD(s32, data_00caa4f8, 0x10C) = 0;
        var_r3 = 0x10;
        LD(s32, data_00caa4f8, 0x190) = 0;
        do {
            LD(s32, var_r0, 4) = 0;
            LD(s32, var_r2, 4) = 0;
            var_r0 += 8;
            *var_r0 = 0;
            var_r3 -= 1;
            var_r2 += 8;
            *var_r2 = 0;
        } while (var_r3 != 0);
    }
    if (temp_r4 & 0x80) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x1C00);
    }
    if (temp_r4 & 0x100) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 1);
    }
    if (temp_r4 & 0x200) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x80C2);
    }
    if (temp_r4 & 0x400) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 4);
    }
    if (temp_r4 & 0x800) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x100);
    }
    if (temp_r4 & 0x1000) {
        LD(s32, data_00caa4f8, 0) = (s32) (LD(s32, data_00caa4f8, 0) | 0x200);
    }
    LD(s32, data_00caa4f8, 4) = (s32) (LD(s32, data_00caa4f8, 4) | temp_r4);
}
