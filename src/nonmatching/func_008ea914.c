/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleBillboardMotion */
#include "game/uPlayer.h"
#include "types.h"

extern u32 data_00c404a0;

u8 func_008edbdc(u8 *);
s32 func_009821fc(s32, s32, s32);
s32 func_008b075c(u8 *, s32);
s32 func_008a5a90(u8 *, s32, s32, s32);
s32 uPlayer_requestMotionCalc(u8 *, s32, s32, s32);

s32 func_008ea914(uPlayer *this, s32 arg1) {
    s32 var_r3;
    s32 var_r2;
    s32 i;
    u8 temp_r0;

    if (func_008edbdc((u8 *)this) != 0xFF) {
        i = 0;
        while (i < 2) {
            if (func_009821fc(data_00c404a0, this->base.mBillboard + 0x9C8 + i * 0x7C, 2) != 0) {
                if (arg1 == 0) {
                    var_r3 = 0;
                    var_r2 = 0x15;
                } else {
                    var_r3 = 0x80;
                    var_r2 = 0x3A;
                }
                uPlayer_requestMotionCalc((u8 *)this, 4, var_r2, var_r3);
                return 1;
            }
            i++;
        }

        if (func_008b075c((u8 *)this, 0x18) == 0) {
            temp_r0 = *(u8 *)(this->base.mBillboard + 0xAF3);
            if (temp_r0 == 0) {
                if (arg1 == 0) {
                    func_008a5a90((u8 *)this, 6, 2, 0);
                } else {
                    func_008a5a90((u8 *)this, 6, 8, 0x80);
                }
                return 1;
            } else if (temp_r0 == 1) {
                if (arg1 == 0) {
                    var_r3 = 0;
                    var_r2 = 0x16;
                } else {
                    var_r3 = 0x80;
                    var_r2 = 0x3B;
                }
                uPlayer_requestMotionCalc((u8 *)this, 4, var_r2, var_r3);
                return 1;
            } else if (temp_r0 == 2) {
                if (arg1 == 0) {
                    uPlayer_requestMotionCalc((u8 *)this, 4, 0x14, 0);
                } else {
                    uPlayer_requestMotionCalc((u8 *)this, 4, 0x39, 0x80);
                }
                return 1;
            }
        }
    }
    return 0;
}
