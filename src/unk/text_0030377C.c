#include "types.h"
#include "ptr.h"

s32 cGUIInst_playSequence(s32, s32, s32);
u8 *func_00974308();
extern s32 uIDLobbyStamp_vftable;

typedef s32 VFn37(u8 *);
void func_0030377c(u8 *arg0) {
    VCALL(arg0, 0x37, VFn37)(arg0);
    cGUIInst_playSequence(LD(s32, arg0, 0x1EC), 2, 0);
}

void func_003037a8(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyStamp_vftable;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s8, temp_r0, 0x1E5) = 0;
}
