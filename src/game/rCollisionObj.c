#include "types.h"
#include "ptr.h"

s32 func_00283010(s32 *, s32, s32);
u8 *uSysIDLobby_vf20(u8 *);

typedef s32 VFn10(void **, s32 *);
s32 rCollisionObj_vf11(void **arg0, s32 arg1) {
    s32 sp0[6];
    s32 temp_r4;

    func_00283010(sp0, arg1, 0x1000);
    temp_r4 = VCALL(arg0, 0x10, VFn10)(arg0, sp0);
    uSysIDLobby_vf20((u8 *)sp0);
    return temp_r4;
}
