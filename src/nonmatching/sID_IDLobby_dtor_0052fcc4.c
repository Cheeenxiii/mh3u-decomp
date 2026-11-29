/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0053fe94(u8 *arg0, s32 arg1);
void func_0053fed0(u8 *, u8 *arg0, s32 arg1);
void func_0097e030(s32 arg0);
s32 sID_IDBase_dtor_005294ac(u8 *arg0);
extern P(u8) data_00ca8924;
extern s32 sID_IDLobby_vftable;

s32 sID_IDLobby_dtor_0052fcc4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;

    temp_r0 = LD(s32, arg0, 0x130);
    LDP(s32, arg0, 0) = &sID_IDLobby_vftable;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, arg0, 0x130) = 0;
    }
    temp_r0_2 = LD(s32, arg0, 0x134);
    if (temp_r0_2 != 0) {
        func_0097e030(temp_r0_2);
        LD(s32, arg0, 0x134) = 0;
    }
    temp_r0_3 = LD(s32, arg0, 0x138);
    if (temp_r0_3 != 0) {
        func_0097e030(temp_r0_3);
        LD(s32, arg0, 0x138) = 0;
    }
    temp_r0_4 = LD(s32, arg0, 0x13C);
    if (temp_r0_4 != 0) {
        func_0097e030(temp_r0_4);
        LD(s32, arg0, 0x13C) = 0;
    }
    temp_r0_5 = LD(s32, arg0, 0x140);
    if (temp_r0_5 != 0) {
        func_0097e030(temp_r0_5);
        LD(s32, arg0, 0x140) = 0;
    }
    temp_r0_6 = LD(s32, arg0, 0x144);
    if (temp_r0_6 != 0) {
        func_0097e030(temp_r0_6);
        LD(s32, arg0, 0x144) = 0;
    }
    temp_r0_7 = LD(s32, arg0, 0x148);
    if (temp_r0_7 != 0) {
        func_0097e030(temp_r0_7);
        LD(s32, arg0, 0x148) = 0;
    }
    temp_r0_8 = LD(s32, arg0, 0x14C);
    if (temp_r0_8 != 0) {
        func_0097e030(temp_r0_8);
        LD(s32, arg0, 0x14C) = 0;
    }
    temp_r0_9 = LD(s32, arg0, 0x128);
    if (temp_r0_9 != 0) {
        func_0097e030(temp_r0_9);
        LD(s32, arg0, 0x128) = 0;
    }
    temp_r0_10 = LD(s32, arg0, 0x12C);
    if (temp_r0_10 != 0) {
        func_0097e030(temp_r0_10);
        LD(s32, arg0, 0x12C) = 0;
    }
    func_0053fe94(data_00ca8924, 0);
    func_0053fed0(data_00ca8924, data_00ca8924, 0);
    return sID_IDBase_dtor_005294ac(arg0);
}
