#include "types.h"

void func_003ee584(u8 *arg0, s32 arg1, s32 arg2);
u8 * func_0087c540(s32 arg0, s32 arg1);
void uIDLobbyFarmFarm1_updateFarm_003ee6ac(u8 *arg0);
s32 func_003ae1e0(void **, u8 *, s32);
s32 strlen_00105564();

void func_003ee91c(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r1;
    u8 *temp_r0;
    void **temp_r5;

    uIDLobbyFarmFarm1_updateFarm_003ee6ac(arg0);
    func_003ee584(arg0, (*(s16 *)((u8 *)(arg1) + 0xC)) + 1, (s32) (*(s16 *)((u8 *)(arg1) + 0xE)));
    if (arg2 == 1) {
        var_r1 = 0x24D;
    } else if (arg2 == 2) {
        var_r1 = 0x24E;
    } else {
        var_r1 = 0x24C;
    }
    temp_r0 = func_0087c540(0x2E, var_r1);
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x238));
    if (temp_r0 != NULL) {
        func_003ae1e0(temp_r5, temp_r0, strlen_00105564());
        return;
    }
    (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x58))(temp_r5);
}
