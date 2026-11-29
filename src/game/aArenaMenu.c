#include "types.h"
#include "game/aArenaMenu.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aGame_DTI;
/* name: updateArenaMenu */
void aAppAreaBase_vf7(void);
void func_009544b8(s32);
u64 func_0028d8ec(void *self);
void func_005245bc(s32, s32, s32, s32);
void func_00888ec8(u8 *self);
void func_0088f2ec(s32 *, s32, s32, int);
extern s32 data_00beb6d0;
extern s32 data_00c1bd40;
extern s32 data_00c406a0;

struct FormatState *func_0013cc34(void)
{
    return &aGame_DTI;
}

void aArenaMenu_vf7(aArenaMenu *this) {
    s32 sp0[2];
    u64 temp_ret;
    s32 temp_r1;

    aAppAreaBase_vf7();
    func_009544b8(data_00c1bd40);
    temp_ret = func_0028d8ec(this);
    temp_r1 = (s32)(temp_ret >> 32);
    func_005245bc(data_00c406a0, temp_r1, (s32)temp_ret, temp_r1);
    func_00888ec8((u8 *)data_00beb6d0);
    func_0088f2ec(sp0, data_00beb6d0, 0, 0);
    func_0088f2ec(sp0, data_00beb6d0, 3, 0);
}
