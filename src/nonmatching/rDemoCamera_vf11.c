/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/rDemoCamera.h"
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_00283010(s32 *, void **, s32);
s32 read(s32 *, u8 *, s32);
s32 uSysIDLobby_vf20(s32 *);
extern s32 func_004d4344;
extern s32 rDemoCamera_DTI;

/* vf11 */
s32 rDemoCamera_vf11(u8 *arg0, void **arg1) {
    s32 sp0;
    s32 var_r0;
    void **temp_r0;
    u8 *temp_r0_2;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3C))(arg0);
    func_00283010(&sp0, arg1, 0x10000);
    if (((*(s32 (**)(void **))((u8 *)(*arg1) + 0x48))(arg1) == 0) || (read(&sp0, arg0 + 0x60, 0x10), ((*(s32 *)((u8 *)(arg0) + 0x60)) != func_004d4344)) || ((*(s32 *)((u8 *)(arg0) + 0x64)) != 3)) {
        uSysIDLobby_vf20(&sp0);
        var_r0 = 0;
    } else {
        temp_r0 = MtDTI_allocator(&rDemoCamera_DTI);
        temp_r0_2 = (*(u8 *(**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x68)) * 0x30, 0x10);
        (*(void **)((u8 *)(arg0) + 0x70)) = temp_r0_2;
        if (temp_r0_2 != NULL) {
            read(&sp0, temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x68)) * 0x30);
        }
        uSysIDLobby_vf20(&sp0);
        var_r0 = 1;
    }
    return var_r0;
}
