/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtMemoryStream_dtor_00319990(s32 *);
void **findEntryById_0054c6fc(u32);
s32 func_00283010(s32 *, s32 *, s32);
s32 func_0028b948(s32 *, s32 *, s32, u8 *);
s32 func_003198ac(s32 *, s32, s32, s32);
s32 uSysIDLobby_vf20(s32 *);
u32 uSysIDLobby_vf23(s32 *);
s32 xorBuffer(u8 *, s32 *);

void processLobbyMessage(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 sp340;
    s32 temp_r0_3;
    u32 temp_r4;
    u32 temp_r6;
    void **temp_r0;
    void **temp_r0_4;
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r2;
    u8 *var_r3;

    func_003198ac(&sp340, arg2, arg3, 1);
    func_00283010(&sp0, &sp340, 0x1000);
    temp_r6 = uSysIDLobby_vf23(&sp0);
    temp_r4 = uSysIDLobby_vf23(&sp0);
    uSysIDLobby_vf20(&sp0);
    temp_r0 = findEntryById_0054c6fc(temp_r4);
    if (temp_r0 != NULL) {
        temp_r0_2 = (*(u8 *(**)())((u8 *)(*temp_r0) + 8))();
        if (temp_r0_2 != NULL) {
            temp_r0_3 = (*(s32 *)((u8 *)(temp_r0_2) + 4));
            if (temp_r0_3 & 1) {
                (*(s32 *)((u8 *)(&sp4) + 0x100)) = 0x8000;
                sp0 = 0;
                func_0028b948(&sp4, &sp340, 0, temp_r0_2);
            } else if (temp_r0_3 & 2) {
                xorBuffer(temp_r0_2, &sp340);
            } else {
                (*(s32 (**)(u8 *, s32 *))((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 0x1C))(temp_r0_2, &sp340);
            }
            var_r2 = (*(void **)((u8 *)(arg0) + 0x30));
            var_r3 = var_r2;
            var_r0 = (*(void **)((u8 *)(var_r2) + 4));
            if (var_r0 != NULL) {
                do {
                    if ((u32) (*(u32 *)((u8 *)(var_r0) + 0x10)) >= temp_r6) {
                        var_r3 = var_r0;
                        var_r0 = (*(void **)((u8 *)(var_r0) + 8));
                    } else {
                        var_r0 = (*(void **)((u8 *)(var_r0) + 0xC));
                    }
                } while (var_r0 != NULL);
            }
            if ((var_r3 != var_r2) && ((u32) (*(u32 *)((u8 *)(var_r3) + 0x10)) <= temp_r6)) {
                var_r2 = var_r3;
            }
            if ((var_r2 != (*(void **)((u8 *)(arg0) + 0x30))) && (temp_r0_4 = (*(void ***)((u8 *)(var_r2) + 0x14)), (temp_r0_4 != NULL))) {
                (*(s32 (**)(void **, u8 *, s32))((u8 *)(*temp_r0_4) + 0x24))(temp_r0_4, temp_r0_2, arg1);
            }
            if (temp_r0_2 != NULL) {
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0))) + 4))(temp_r0_2);
            }
        }
    }
    MtMemoryStream_dtor_00319990(&sp340);
}
