/* Not matching yet: equivalent code, a few instructions differ. */
/* name: readMessage */
#include "types.h"
#include "game/rGUIMessage.h"

s32 func_00283010(u8 *, s32, s32);
s32 read(u8 *, u8 *, u32);
s32 strlen_00105564(u8 *);
u8 *uSysIDLobby_vf20(u8 *);
u32 uSysIDLobby_vf23(u8 *);
extern s32 func_00444d47;

s32 rGUIMessage_vf11(rGUIMessage *this, s32 arg1) {
    u8 sp0[0x1C];
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 *var_r6_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_r7;
    u32 var_r7_2;
    u8 *var_r6;

    (*(s32 (**)(rGUIMessage *))((u8 *)((*(void **)((u8 *)(this) + 0))) + 0x3C))(this);
    func_00283010(sp0, arg1, 0x1000);
    if ((uSysIDLobby_vf23(sp0) != (u32)&func_00444d47) || (temp_r0 = uSysIDLobby_vf23(sp0), (*(u32 *)((u8 *)(this) + 0x60)) = temp_r0, (temp_r0 != 0x10201))) {
        uSysIDLobby_vf20(sp0);
        return 0;
    }
    (*(u32 *)((u8 *)(this) + 0x64)) = uSysIDLobby_vf23(sp0);
    (*(u32 *)((u8 *)(this) + 0x68)) = uSysIDLobby_vf23(sp0);
    (*(u32 *)((u8 *)(this) + 0x78)) = uSysIDLobby_vf23(sp0);
    (*(u32 *)((u8 *)(this) + 0x70)) = uSysIDLobby_vf23(sp0);
    (*(u32 *)((u8 *)(this) + 0x80)) = uSysIDLobby_vf23(sp0);
    temp_r0_2 = uSysIDLobby_vf23(sp0);
    temp_r0_3 = (*(u8 *(**)(rGUIMessage *, u32))((u8 *)((*(void **)((u8 *)(this) + 0))) + 0x40))(this, temp_r0_2 + 1);
    (*(u8 **)((u8 *)(this) + 0x7C)) = temp_r0_3;
    read(sp0, temp_r0_3, temp_r0_2 + 1);
    temp_r0_4 = (*(u8 *(**)(rGUIMessage *, u32))((u8 *)((*(void **)((u8 *)(this) + 0))) + 0x40))(this, (*(u32 *)((u8 *)(this) + 0x68)) * 8);
    (*(u8 **)((u8 *)(this) + 0x6C)) = temp_r0_4;
    read(sp0, temp_r0_4, (*(u32 *)((u8 *)(this) + 0x68)) * 8);
    temp_r0_5 = (*(u8 *(**)(rGUIMessage *, u32))((u8 *)((*(void **)((u8 *)(this) + 0))) + 0x40))(this, (*(u32 *)((u8 *)(this) + 0x70)));
    (*(u8 **)((u8 *)(this) + 0x74)) = temp_r0_5;
    read(sp0, temp_r0_5, (*(u32 *)((u8 *)(this) + 0x70)));
    temp_r0_6 = (*(u8 *(**)(rGUIMessage *, u32))((u8 *)((*(void **)((u8 *)(this) + 0))) + 0x40))(this, (*(u32 *)((u8 *)(this) + 0x80)));
    (*(u8 **)((u8 *)(this) + 0x84)) = temp_r0_6;
    read(sp0, temp_r0_6, (*(u32 *)((u8 *)(this) + 0x80)));
    var_r5 = (*(u8 **)((u8 *)(this) + 0x74));
    var_r6 = (*(u8 **)((u8 *)(this) + 0x6C));
    var_r7 = 0;
    if ((u32) (*(u32 *)((u8 *)(this) + 0x68)) > 0U) {
        do {
            (*(u8 **)((u8 *)(var_r6) + 4)) = var_r5;
            var_r7 += 1;
            var_r6 += 8;
            var_r5 = strlen_00105564(var_r5) + var_r5 + 1;
        } while ((u32) (*(u32 *)((u8 *)(this) + 0x68)) > var_r7);
    }
    temp_r0_7 = (*(u8 *(**)(rGUIMessage *, u32))((u8 *)((*(void **)((u8 *)(this) + 0))) + 0x40))(this, (*(u32 *)((u8 *)(this) + 0x78)) * 4);
    var_r5_2 = temp_r0_7;
    (*(u8 **)((u8 *)(this) + 0x88)) = temp_r0_7;
    var_r6_2 = (*(u8 **)((u8 *)(this) + 0x84));
    var_r7_2 = 0;
    if ((u32) (*(u32 *)((u8 *)(this) + 0x78)) > 0U) {
        do {
            *(u8 **)var_r5_2 = var_r6_2;
            var_r7_2 += 1;
            var_r5_2 += 4;
            var_r6_2 = strlen_00105564(var_r6_2) + var_r6_2 + 1;
        } while ((u32) (*(u32 *)((u8 *)(this) + 0x78)) > var_r7_2);
    }
    uSysIDLobby_vf20(sp0);
    return 1;
}
