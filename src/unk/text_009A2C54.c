#include "types.h"
#include "ptr.h"

void nDraw_Resource_release(u8 *arg0);
void func_0097e030(s32 arg0);
typedef s32 VFn1D(u8 *);
void release_009a2c54(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    VCALL(arg0, 0x1D, VFn1D)(arg0);
    LD(s32, arg0, 0x138) = (s32) (LD(s32, arg0, 0x138) & ~0x30000000);
    temp_r0 = LD(s32, arg0, 0x124);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, arg0, 0x124) = 0;
    }
    temp_r0_2 = LDP(u8, arg0, 0x150);
    if (temp_r0_2 != NULL) {
        nDraw_Resource_release(temp_r0_2);
        LDP(u8, arg0, 0x150) = NULL;
    }
    temp_r0_3 = LDP(u8, arg0, 0x154);
    if (temp_r0_3 != NULL) {
        nDraw_Resource_release(temp_r0_3);
        LDP(u8, arg0, 0x154) = NULL;
    }
    temp_r0_4 = LDP(u8, arg0, 0x158);
    if (temp_r0_4 != NULL) {
        nDraw_Resource_release(temp_r0_4);
        LDP(u8, arg0, 0x158) = NULL;
    }
    temp_r0_5 = LDP(u8, arg0, 0x15C);
    if (temp_r0_5 != NULL) {
        nDraw_Resource_release(temp_r0_5);
        LDP(u8, arg0, 0x15C) = NULL;
    }
    LD(s32, arg0, 0x12C) = -1;
    LD(s32, arg0, 0x128) = -1;
}
