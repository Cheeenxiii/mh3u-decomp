/* Not matching yet: equivalent code, a few instructions differ. */
/* name: loadDynamicSbc */
#include "types.h"
#include "game/rDynamicSbc.h"

void **MtDTI_allocator(s32 *);
u8 *forEach(u8 *, s32 *, s32, u32);
u8 *func_00283010(u8 *, s32, s32);
s32 read(s32 *, u8 *, s32);
u8 *uSysIDLobby_vf20(u8 *);
u32 uSysIDLobby_vf23(u8 *);
extern s32 data_00d69b08;
extern s32 func_00254b78;
extern s32 rDynamicSbc_DTI;

s32 rDynamicSbc_vf11(u8 *arg0, s32 arg1) {
    s32 sp0[6];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 temp_r8;
    u32 temp_r5_3;
    u32 var_r5;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0_4;
    u8 *var_r0;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3C))(arg0);
    func_00283010((u8 *)sp0, arg1, 0x1000);
    if ((uSysIDLobby_vf23((u8 *)sp0) != 0x63627364) || (uSysIDLobby_vf23((u8 *)sp0) != 0x77CF9370)) {
        uSysIDLobby_vf20((u8 *)sp0);
        return 0;
    }
    (*(u32 *)((u8 *)(arg0) + 0x70)) = uSysIDLobby_vf23((u8 *)sp0);
    (*(u32 *)((u8 *)(arg0) + 0x74)) = uSysIDLobby_vf23((u8 *)sp0);
    (*(u32 *)((u8 *)(arg0) + 0x7C)) = uSysIDLobby_vf23((u8 *)sp0);
    (*(u32 *)((u8 *)(arg0) + 0x84)) = uSysIDLobby_vf23((u8 *)sp0);
    (*(u32 *)((u8 *)(arg0) + 0x8C)) = uSysIDLobby_vf23((u8 *)sp0);
    (*(void **)((u8 *)(arg0) + 0x64)) = (*(u8 *(**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x2C))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x2C)), (*(u32 *)((u8 *)(arg0) + 0x70)) * 4, 0x10);
    (*(void **)((u8 *)(arg0) + 0x60)) = (*(u8 *(**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x2C))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x2C)), (*(u32 *)((u8 *)(arg0) + 0x74)) * 8, 0x10);
    temp_r5 = (*(u32 *)((u8 *)(arg0) + 0x70)) * 0x10;
    temp_r0 = MtDTI_allocator(&rDynamicSbc_DTI);
    (*(void **)((u8 *)(arg0) + 0x68)) = (*(u8 *(**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r5, 0x10);
    temp_r5_2 = (*(u32 *)((u8 *)(arg0) + 0x70)) * 0x10;
    temp_r0_2 = MtDTI_allocator(&rDynamicSbc_DTI);
    (*(void **)((u8 *)(arg0) + 0x6C)) = (*(u8 *(**)(void **, s32, s32))((u8 *)(*temp_r0_2) + 0x20))(temp_r0_2, temp_r5_2, 0x10);
    temp_r5_3 = (*(u32 *)((u8 *)(arg0) + 0x7C));
    var_r0 = (*(u8 *(**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x2C))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x2C)), temp_r5_3 * 0x48, 0x10);
    if (var_r0 != NULL) {
        var_r0 = forEach(var_r0, &func_00254b78, 0x48, temp_r5_3);
    }
    (*(void **)((u8 *)(arg0) + 0x78)) = var_r0;
    (*(void **)((u8 *)(arg0) + 0x80)) = (*(u8 *(**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x10))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x10)), (*(u32 *)((u8 *)(arg0) + 0x84)) << 5, 0x10);
    (*(s32 *)((u8 *)(arg0) + 0x88)) = (*(s32 (**)(void **, s32, s32))((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x2C))) + 0x20))((*(void ***)((u8 *)(&data_00d69b08) + 0x2C)), (*(u32 *)((u8 *)(arg0) + 0x8C)) * 0xC, 0x10);
    read(sp0, (*(void **)((u8 *)(arg0) + 0x64)), (*(u32 *)((u8 *)(arg0) + 0x70)) * 4);
    read(sp0, (*(void **)((u8 *)(arg0) + 0x68)), (*(u32 *)((u8 *)(arg0) + 0x70)) * 0x10);
    read(sp0, (*(void **)((u8 *)(arg0) + 0x6C)), (*(u32 *)((u8 *)(arg0) + 0x70)) * 0x10);
    read(sp0, (*(void **)((u8 *)(arg0) + 0x60)), (*(u32 *)((u8 *)(arg0) + 0x74)) * 8);
    read(sp0, (*(void **)((u8 *)(arg0) + 0x78)), (*(u32 *)((u8 *)(arg0) + 0x7C)) * 0x48);
    read(sp0, (*(void **)((u8 *)(arg0) + 0x80)), (*(u32 *)((u8 *)(arg0) + 0x84)) << 5);
    read(sp0, arg0 + 0x90, 0x100);
    var_r5 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x8C)) > 0U) {
        do {
            read(sp0, (u8 *)((*(s32 *)((u8 *)(arg0) + 0x88)) + (var_r5 * 0xC)), 4);
            temp_r7 = (var_r5 * 0xC) + 8;
            read(sp0, (u8 *)((*(s32 *)((u8 *)(arg0) + 0x88)) + temp_r7), 4);
            temp_r8 = *((s32 *)((*(s32 *)((u8 *)(arg0) + 0x88)) + temp_r7)) * 4;
            temp_r0_3 = MtDTI_allocator(&rDynamicSbc_DTI);
            temp_r0_4 = (*(u8 *(**)(void **, s32, s32))((u8 *)(*temp_r0_3) + 0x20))(temp_r0_3, temp_r8, 0x10);
            *((s32 *)((*(s32 *)((u8 *)(arg0) + 0x88)) + ((var_r5 * 0xC) + 4))) = (s32)temp_r0_4;
            read(sp0, temp_r0_4, *((s32 *)((*(s32 *)((u8 *)(arg0) + 0x88)) + temp_r7)) * 4);
            var_r5 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x8C)) > var_r5);
    }
    uSysIDLobby_vf20((u8 *)sp0);
    return 1;
}
