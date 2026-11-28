/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003ee584(s32, s32, s16);
s32 func_003ef424(s32, u8 *);
s32 uIDLobbyFarmFarm1_resetFarmState();

void func_003efb78(s32 arg0, u8 *arg2) {
    uIDLobbyFarmFarm1_resetFarmState();
    func_003ee584(arg0, (*(s16 *)((u8 *)(arg2) + 2)) + 1, (*(s16 *)((u8 *)(arg2) + 4)));
    func_003ef424(arg0, arg2);
}
