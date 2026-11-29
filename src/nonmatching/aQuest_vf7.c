/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initQuest */
#include "game/aQuest.h"

void aAppAreaBase_vf7(void);
u64 func_0028d8ec(void *self);
void func_0052472c(void);
s32 setState_00526558(u8 *arg0, s8 arg1);
void func_005472d0(u8 *arg0);
void func_00888ec8(u8 *self);
s32 func_0058eaf0(u8 *);
s32 func_0059fe50(s32);
s32 func_0088afcc(s32, u8, s32);
s32 func_0088f2ec(s32 *, s32, s32, s32);
s32 func_0088fcb4(s32 *, s32, u8);
s32 func_0088ff5c(s32, u8);
s32 func_00891374(s32 *, s32);
s32 func_009544b8(s32);

extern s32 data_00beb6d0;
extern s32 data_00c1bd40;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c40728;
extern s32 data_00c40768;
extern u8 *data_00c42f28;

void aQuest_vf7(aQuest *this) {
    s32 sp0;
    s32 sp8;
    u64 temp_ret;
    u8 temp_r4;

    aAppAreaBase_vf7();
    func_005472d0((u8 *)data_00c40768);
    func_009544b8(data_00c1bd40);
    temp_ret = func_0028d8ec(this);
    func_0052472c();
    func_0059fe50(data_00c40728);
    (*(s8 *)((u8 *)(data_00c3b978) + 0x29)) = 3;
    temp_r4 = (*(u8 *)((u8 *)(data_00c3b978) + 0x161));
    func_00888ec8((u8 *)data_00beb6d0);
    func_0088fcb4(&sp0, data_00beb6d0, temp_r4);
    func_0088f2ec(&sp0, data_00beb6d0, 0, 0);
    func_0088f2ec(&sp0, data_00beb6d0, 1, 0);
    func_0088f2ec(&sp0, data_00beb6d0, 2, 0);
    func_0088ff5c(data_00beb6d0, temp_r4);
    func_0088afcc(data_00beb6d0, temp_r4, 0);
    if ((*(u8 *)((u8 *)(data_00c42f28) + 0x1E)) != 0) {
        func_00891374(&sp8, data_00beb6d0);
    }
    func_0058eaf0(data_00c3b978);
    setState_00526558((u8 *)data_00c406a0, 1);
}
