/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00527b28(u8 *self, s32 arg1);
void getItem_00526064(u8 *arg0, s32 arg1, s32 arg2);
void hasItem(u8 *arg0, s32 arg1);
void uIDLobbyPost_sendLobbyPostData(u8 *arg0, s32 arg1);
extern P(u8) data_00c406a0;
extern s32 data_00c43360;

typedef s32 VFn23(u8 *, s32, s32);
void func_003f5368(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r5;
    u32 var_r4;
    u8 *temp_r0;

    func_00527b28(data_00c406a0, 0);
    temp_r0 = LDP(void, arg0, 0x450);
    if (temp_r0 != NULL) {
        uIDLobbyPost_sendLobbyPostData(arg0, (s32) (LD(u8, temp_r0, 0x3B8)));
    }
    temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 1, 0x76);
    if (temp_r0_2 != 0) {
        getItem_00526064(data_00c406a0, 0, temp_r0_2);
    }
    var_r4 = 0;
    temp_r5 = data_00c43360 + 0x18;
    do {
        getItem_00526064(data_00c406a0, 0, temp_r5 + (var_r4 * 0x4C) + 0x4000 + 0xFE0);
        var_r4 += 1;
    } while (var_r4 < 0x18U);
    getItem_00526064(data_00c406a0, 0, temp_r5 + 3);
    hasItem(data_00c406a0, 0);
}
