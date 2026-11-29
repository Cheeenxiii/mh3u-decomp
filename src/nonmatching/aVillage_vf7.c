/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 aAppAreaBase_vf7();
s32 createObjects(s32, s32, s32, s32);
s32 func_0028d8ec(s32);
s32 func_00527cfc(s32, s32, s32);
s32 func_00605970(s32);
s32 func_00605a34(s32);
s32 func_00888ec8(s32);
s32 func_0088afcc(s32, s32, s32);
s32 func_0088c704(s32, s32);
s32 func_0088fcb4(s32 *, s32, s32);
s32 func_0088ff5c(s32, s32);
s32 setState_00526558(s32, s32);
extern s32 data_00beb6d0;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00c40738;

void aVillage_vf7(s32 arg0) {
    s32 sp0;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_ret;

    aAppAreaBase_vf7();
    (*(s8 *)((u8 *)(data_00c3b978) + 0x22C)) = 1;
    (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)) = 0;
    temp_ret = func_0028d8ec(arg0);
    temp_r2 = temp_ret;
    temp_r3 = SECOND_REG(temp_ret);
    sp0 = 1;
    createObjects(data_00c40738, 1, temp_r2, temp_r3);
    func_00605a34(data_00c406c0);
    func_00605970(data_00c406c0);
    func_00888ec8(data_00beb6d0);
    func_0088fcb4(&sp0, data_00beb6d0, 0x1A);
    func_0088ff5c(data_00beb6d0, 0x1A);
    func_0088afcc(data_00beb6d0, 0x1A, 0);
    func_0088c704(data_00beb6d0, 0);
    func_00527cfc(data_00c406a0, 3, -1);
    setState_00526558(data_00c406a0, 1);
}
