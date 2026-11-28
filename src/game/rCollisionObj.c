#include "types.h"

s32 func_00283010(s32 *, s32, s32);
u8 *uSysIDLobby_vf20(u8 *);

s32 rCollisionObj_vf11(void **arg0, s32 arg1) {
    s32 sp0[6];
    s32 temp_r4;

    func_00283010(sp0, arg1, 0x1000);
    temp_r4 = (*(s32 (**)(void **, s32 *))((u8 *)(*arg0) + 0x40))(arg0, sp0);
    uSysIDLobby_vf20((u8 *)sp0);
    return temp_r4;
}
