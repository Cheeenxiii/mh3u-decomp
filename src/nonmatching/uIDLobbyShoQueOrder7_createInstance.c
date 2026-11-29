/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyShoQueOrder7.h"

void func_003afe74(u8 *arg0);

void **MtDTI_allocator(s32 *);
s32 forEach(s32 **, s32 *, s32, s32);
void *func_00974308(void *param_1);
s32 nID_cTouchManager_ctor(s32);
extern s32 data_00b5f044;
extern s32 uIDLobbyShoQueOrder7_DTI;

/* createInstance */
s32 uIDLobbyShoQueOrder7_createInstance(void) {
    s32 **temp_r0_2;
    s32 var_r0;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uIDLobbyShoQueOrder7_DTI);
    var_r0 = (*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x470, 0x10, (*(s32 *)((u8 *)(&uIDLobbyShoQueOrder7_DTI) + 0x1C)));
    if (var_r0 != 0) {
        temp_r0_2 = (s32 **)func_00974308((void *)var_r0);
        *temp_r0_2 = &data_00b5f044;
        var_r0 = (nID_cTouchManager_ctor(forEach((s32 **)(forEach((s32 **)(temp_r0_2 + 0x1E8), (s32 *)func_003afe74, 0x48, 4) + 0x120), (s32 *)func_003afe74, 0x48, 4) + 0x120) - 0x400) - 0x28;
    }
    return var_r0;
}
