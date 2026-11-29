/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/aResult.h"

s32 aAppAreaBase_vf7();
s32 createObjects(s32, s32, s32, s32, s32);
u64 func_0028d8ec(void *self);
s32 func_005254d8(s32, s32, s32, s32);
s32 func_0088bb7c(s32, s32 **, s32, s32 *);
s32 func_0088e454(s32 *, s32);
s32 func_0088e740(s32 *, s32, s32);
s32 func_0088f2ec(s32 *, s32, s32, s32);
s32 func_0089240c(s32 *, s32, s32 **, s32, s32, s32);
s32 func_009544b8(s32);
extern s32 data_00b52fb8;
extern s32 data_00beb6d0;
extern s32 data_00c1bd40;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c40738;

/* name: updateResult */
void aResult_vf7(u8 *arg0) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp18;
    s32 *sp20;
    s32 sp24;
    s32 sp28;
    u64 temp_ret;
    u64 temp_ret_2;
    s32 var_r0;

    aAppAreaBase_vf7();
    func_009544b8(data_00c1bd40);
    temp_ret = func_0028d8ec(arg0);
    func_005254d8(data_00c406a0, (s32)(temp_ret >> 32), (s32)temp_ret, (s32)(temp_ret >> 32));
    (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)) = 0;
    (*(s8 *)((u8 *)(data_00c3b978) + 0x22C)) = 1;
    temp_ret_2 = func_0028d8ec(arg0);
    createObjects(data_00c40738, 1, (s32)temp_ret_2, (s32)(temp_ret_2 >> 32), 1);
    func_0088f2ec(&sp18, data_00beb6d0, 0, 0);
    func_0088f2ec(&sp18, data_00beb6d0, 7, 0);
    func_0088e454(&sp18, data_00beb6d0);
    func_0088e740(&sp10, data_00beb6d0, 2);
    spC = sp10;
    sp8 = data_00b52fb8;
    if (func_0088bb7c(data_00beb6d0, (s32 **)&sp8, 0, 0) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        sp20 = &data_00b52fb8;
        sp24 = sp10;
        func_0089240c(&sp28, data_00beb6d0, &sp20, 0x35, 0, 0);
    }
    (*(s32 *)((u8 *)(data_00c3b978) + 0x37C)) = 0xA;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x24)) = 0;
}
