#include "types.h"
#include "ptr.h"
#include "game/aLobby.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aGame_DTI;
extern void aAppAreaBase_createProperty();
/* name: initLobbyResources */
extern void aAppAreaBase_vf7(void);
extern u64 func_0028d8ec(void *self);
extern s32 func_00524644(s32, s32, s32, s32);
extern s32 func_00527398(s32, s32, s32, s32);
extern s32 func_005d6fbc(s32);
extern s32 loadResource_0088dee8(s32 *, s32, s32);
extern s32 func_0088f2ec(s32 *, s32, s32, int);
extern s32 func_009544b8(s32);
extern u8 func_00a0f9a0(s32);
extern s32 func_001618e8(s32);
extern s32 func_0016664c(s32);
extern s32 setState_00526558(u8 *arg0, s8 arg1);
extern s32 loadAinpcData(u8 *arg0);
extern s32 data_00beb6d0;
extern s32 data_00c1bc30;
extern s32 data_00c1bd40;
extern s32 data_00c3b968;
extern P(u8) data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00ca8920;

struct FormatState *func_005ac094(void)
{
    return &aGame_DTI;
}

void aLobby_createProperty(void)
{
    aAppAreaBase_createProperty();
}

void aLobby_vf7(aLobby *this) {
    s32 sp0[3];
    u64 temp_ret;
    s32 temp_r1;
    u64 temp_ret_2;
    s32 temp_r1_2;

    aAppAreaBase_vf7();
    loadAinpcData((u8 *)data_00c1bc30);
    func_009544b8(data_00c1bd40);
    if (func_00a0f9a0(data_00c3b968) != 0) {
        temp_ret = func_0028d8ec(this);
        temp_r1 = (s32)(temp_ret >> 32);
        func_00527398(data_00c406a0, temp_r1, (s32)temp_ret, temp_r1);
    } else {
        temp_ret_2 = func_0028d8ec(this);
        temp_r1_2 = (s32)(temp_ret_2 >> 32);
        func_00524644(data_00c406a0, temp_r1_2, (s32)temp_ret_2, temp_r1_2);
    }
    loadResource_0088dee8(sp0, data_00beb6d0, 0);
    func_0088f2ec(sp0, data_00beb6d0, 0, 0);
    func_0088f2ec(sp0, data_00beb6d0, 1, 0);
    func_0088f2ec(sp0, data_00beb6d0, 3, 0);
    func_0088f2ec(sp0, data_00beb6d0, 4, 0);
    func_0088f2ec(sp0, data_00beb6d0, 6, 0);
    func_001618e8(data_00ca8920);
    func_0016664c(data_00ca8920);
    if (*(u8 *)(data_00c3b978 + 0x3C) != 3) {
        func_005d6fbc(data_00c406c0);
    }
    setState_00526558((u8 *)data_00c406a0, 1);
}
