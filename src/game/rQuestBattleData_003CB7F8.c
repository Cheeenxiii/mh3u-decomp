/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkLobbyData */
#include "game/rQuestBattleData.h"

s32 MtArray_release(s32, s32);
s32 func_00283010(s32 *, s32, s32);
s32 uSysIDLobby_readUnitData(s32 *, s32, s32);
s32 uSysIDLobby_vf20(s32 *);
s32 uSysIDLobby_vf23(s32 *);

s32 rQuestBattleData_vf11(s32 arg0, s32 arg1) {
    s32 sp0[6];
    s32 var_r0;

    func_00283010(sp0, arg1, 0x1000);
    if ((uSysIDLobby_vf23(sp0) != 0x42445451) || (uSysIDLobby_vf23(sp0) != 2)) {
        uSysIDLobby_vf20(sp0);
        var_r0 = 0;
    } else {
        MtArray_release(arg0 + 0x60, 1);
        MtArray_release(arg0 + 0x74, 1);
        uSysIDLobby_readUnitData(sp0, arg0 + 0x60, arg0 + 0x74);
        uSysIDLobby_vf20(sp0);
        var_r0 = 1;
    }
    return var_r0;
}
