#include "types.h"
#include "ptr.h"

void func_0024be94(u8 *arg0) {
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r3;

    temp_r2 = LDP(void, arg0, 8);
    var_r1 = 1;
    LD(s32, temp_r2, 4) = (s32) (LD(s32, temp_r2, 4) | 0x800);
    do { void * vv3;
        temp_r3 = arg0 + (var_r1 * 4);
        var_r1 += 2;
        vv3 = LDP(void, temp_r3, 8); temp_r2_2 = vv3;
        LD(s32, temp_r2_2, 4) = (s32) (LD(s32, temp_r2_2, 4) | 0x800);
        temp_r2_3 = LDP(void, temp_r3, 0xC);
        LD(s32, temp_r2_3, 4) = (s32) (LD(s32, temp_r2_3, 4) | 0x800);
    } while (var_r1 < 7);
    temp_r1 = LDP(void, arg0, 0x64);
    LD(s32, temp_r1, 4) = (s32) (LD(s32, temp_r1, 4) | 0x800);
    temp_r1_2 = LDP(void, arg0, 0x68);
    LD(s32, temp_r1_2, 4) = (s32) (LD(s32, temp_r1_2, 4) | 0x800);
    temp_r0 = LDP(void, arg0, 0x6C);
    LD(s32, temp_r0, 4) = (s32) (LD(s32, temp_r0, 4) | 0x800);
}

void func_0024bf0c(u8 *arg0) {
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r3;

    temp_r2 = LDP(void, arg0, 8);
    var_r1 = 1;
    LD(s32, temp_r2, 4) = (s32) (LD(s32, temp_r2, 4) & ~0x800);
    do { void * vv3;
        temp_r3 = arg0 + (var_r1 * 4);
        var_r1 += 2;
        vv3 = LDP(void, temp_r3, 8); temp_r2_2 = vv3;
        LD(s32, temp_r2_2, 4) = (s32) (LD(s32, temp_r2_2, 4) & ~0x800);
        temp_r2_3 = LDP(void, temp_r3, 0xC);
        LD(s32, temp_r2_3, 4) = (s32) (LD(s32, temp_r2_3, 4) & ~0x800);
    } while (var_r1 < 7);
    temp_r1 = LDP(void, arg0, 0x64);
    LD(s32, temp_r1, 4) = (s32) (LD(s32, temp_r1, 4) & ~0x800);
    temp_r1_2 = LDP(void, arg0, 0x68);
    LD(s32, temp_r1_2, 4) = (s32) (LD(s32, temp_r1_2, 4) & ~0x800);
    temp_r0 = LDP(void, arg0, 0x6C);
    LD(s32, temp_r0, 4) = (s32) (LD(s32, temp_r0, 4) & ~0x800);
}
