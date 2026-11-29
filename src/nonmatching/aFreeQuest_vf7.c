/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initFreeQuestArea */
#include "game/aFreeQuest.h"
#include "types.h"

extern void aAppAreaBase_vf7(void);
extern u64 func_0028d8ec(void *self);
extern u8 func_002e9dc0(u8 *arg0);
extern void func_002e1174(u8 *arg0);
extern void func_0052472c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_005472d0(u8 *arg0);
extern void func_0058eaf0(u8 *arg0);
extern void func_0059fe50(u8 *arg0);
extern s32 func_0062f688(u8 *arg0);
extern void func_00888ec8(u8 *self);
extern void func_0088afcc(u8 *arg0, s32 arg1, s32 arg2);
extern void func_0088f2ec(s32 *arg0, u8 *arg1, s32 arg2);
extern void func_0088fcb4(s32 *arg0, u8 *arg1, s32 arg2);
extern void func_0088ff5c(u8 *arg0, s32 arg1);
extern void func_00891374(s32 *arg0, u8 *arg1);
extern void func_0089247c(u8 *arg0, s32 arg1, s32 arg2);
extern void func_009544b8(u8 *arg0);
extern s32 setState_00526558(u8 *arg0, s8 arg1);

extern u8 *data_00beb6d0;
extern u8 *data_00c179a8;
extern u8 *data_00c179d0;
extern u8 *data_00c1bd40;
extern u8 *data_00c3b978;
extern u8 *data_00c406a0;
extern u8 *data_00c406c0;
extern u8 *data_00c40728;
extern u8 *data_00c40768;
extern u8 *data_00c409d0;

void aFreeQuest_vf7(aFreeQuest *this) {
    s32 sp0[2];
    s32 sp8[3];
    s32 var_r4;
    u64 temp_ret;
    s32 temp_r1;

    aAppAreaBase_vf7();
    func_005472d0(data_00c40768);
    func_009544b8(data_00c1bd40);
    if (func_002e9dc0(data_00c179d0) == 0) {
        func_002e1174(data_00c179a8);
    }
    temp_ret = func_0028d8ec(this);
    temp_r1 = (s32)(temp_ret >> 32);
    func_0052472c(data_00c406a0, temp_r1, (s32)temp_ret, temp_r1);
    func_0059fe50(data_00c40728);
    var_r4 = 1;
    data_00c3b978[0x29] = 3;
    if (*(u8 *)(data_00c406c0 + 0x4b00) == 1) {
        var_r4 = 0xF;
    }
    func_00888ec8(data_00beb6d0);
    func_0089247c(data_00beb6d0, -1, 0);
    func_0088fcb4(sp0, data_00beb6d0, var_r4);
    func_0088f2ec(sp0, data_00beb6d0, 0);
    func_0088f2ec(sp0, data_00beb6d0, 1);
    func_0088f2ec(sp0, data_00beb6d0, 2);
    func_0088ff5c(data_00beb6d0, var_r4);
    func_0088afcc(data_00beb6d0, var_r4, 0);
    if (func_0062f688(data_00c409d0) != 0) {
        func_00891374(sp8, data_00beb6d0);
    }
    func_0058eaf0(data_00c3b978);
    setState_00526558(data_00c406a0, 1);
}
