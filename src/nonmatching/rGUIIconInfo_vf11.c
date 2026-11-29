/* Not matching yet: equivalent code, a few instructions differ. */
/* name: readIconInfo */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_00283010(u8 *, s32, s32);
s32 read(s32 *, u8 *, u32);
u8 *uSysIDLobby_vf20(u8 *);
u32 uSysIDLobby_vf23(u8 *);
extern s32 func_00494947;
extern s32 rGUIIconInfo_DTI;

s32 rGUIIconInfo_vf11(u8 *arg0, s32 arg1) {
    s32 sp0[6];
    s32 *temp_r0_15;
    s32 *temp_r0_4;
    s32 *temp_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_7;
    u32 temp_r7;
    u32 var_r1;
    u8 *temp_r0_6;
    u8 *temp_r0_9;
    u8 *var_r0;
    void **temp_r0_3;
    void **temp_r0_5;
    void **temp_r0_8;
    void **temp_r0_10;
    void **temp_r0_11;
    void **temp_r0_12;
    void **temp_r0_13;
    void **temp_r0_14;
    u8 *temp_r2;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3C))(arg0);
    func_00283010((u8 *)sp0, arg1, 0x1000);
    if (uSysIDLobby_vf23((u8 *)sp0) == (u32)&func_00494947) {
        temp_r0 = uSysIDLobby_vf23((u8 *)sp0);
        (*(u32 *)((u8 *)(arg0) + 0x60)) = temp_r0;
        if (temp_r0 == 0x10000) {
            temp_r0_2 = uSysIDLobby_vf23((u8 *)sp0);
            if (temp_r0_2 == 0) {
                temp_r0_14 = MtDTI_allocator(&rGUIIconInfo_DTI);
                temp_r0_15 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*temp_r0_14) + 0x20))(temp_r0_14, 8, 0x10);
                (*(s32 **)((u8 *)(arg0) + 0x64)) = temp_r0_15;
                if (temp_r0_15 != NULL) {
                    *temp_r0_15 = 0;
                    (*(s32 *)((u8 *)((*(s32 **)((u8 *)(arg0) + 0x64))) + 4)) = 0;
                    uSysIDLobby_vf20((u8 *)sp0);
                    return 1;
                }
            } else {
                temp_r0_3 = MtDTI_allocator(&rGUIIconInfo_DTI);
                temp_r0_4 = (*(s32 *(**)(void **, s32, s32))((u8 *)(*temp_r0_3) + 0x20))(temp_r0_3, (temp_r0_2 * 8) + 8, 0x10);
                (*(s32 **)((u8 *)(arg0) + 0x64)) = temp_r0_4;
                if (temp_r0_4 != NULL) {
                    temp_r7 = temp_r0_2 * 4;
                    temp_r0_5 = MtDTI_allocator(&rGUIIconInfo_DTI);
                    temp_r0_6 = (*(u8 *(**)(void **, u32, s32))((u8 *)(*temp_r0_5) + 0x20))(temp_r0_5, temp_r7, 0x10);
                    if (temp_r0_6 == NULL) {
                        temp_r5 = (*(s32 **)((u8 *)(arg0) + 0x64));
                        if (temp_r5 != NULL) {
                            temp_r0_13 = MtDTI_allocator(&rGUIIconInfo_DTI);
                            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_13) + 0x2C))(temp_r0_13, temp_r5);
                            (*(s32 **)((u8 *)(arg0) + 0x64)) = NULL;
                        }
                    } else {
                        read(sp0, temp_r0_6, temp_r7);
                        temp_r0_7 = uSysIDLobby_vf23((u8 *)sp0);
                        if (temp_r0_7 == 0) {
                            if ((*(s32 **)((u8 *)(arg0) + 0x64)) != NULL) {
                                temp_r0_11 = MtDTI_allocator(&rGUIIconInfo_DTI);
                                (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_11) + 0x2C))(temp_r0_11, (*(s32 **)((u8 *)(arg0) + 0x64)));
                                (*(s32 **)((u8 *)(arg0) + 0x64)) = NULL;
                            }
                            temp_r0_12 = MtDTI_allocator(&rGUIIconInfo_DTI);
                            (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_12) + 0x2C))(temp_r0_12, temp_r0_6);
                            uSysIDLobby_vf20((u8 *)sp0);
                            return 0;
                        }
                        temp_r0_8 = MtDTI_allocator(&rGUIIconInfo_DTI);
                        temp_r0_9 = (*(u8 *(**)(void **, u32, s32))((u8 *)(*temp_r0_8) + 0x20))(temp_r0_8, temp_r0_7, 0x10);
                        (*(u8 **)((u8 *)(arg0) + 0x68)) = temp_r0_9;
                        if (temp_r0_9 != NULL) {
                            read(sp0, temp_r0_9, temp_r0_7);
                            var_r0 = (*(u8 **)((u8 *)(arg0) + 0x68));
                            var_r1 = 0;
                            if (temp_r0_2 != 0) {
                                do {
                                    temp_r2 = (u8 *)(*(s32 **)((u8 *)(arg0) + 0x64)) + (var_r1 * 8);
                                    (*(u8 **)((u8 *)(temp_r2) + 0)) = var_r0;
                                    (*(s32 *)((u8 *)(temp_r2) + 4)) = (s32) *(temp_r0_6 + (var_r1 * 4));
                                    if (*var_r0 != 0) {
                                        do {
                                            var_r0 += 1;
                                        } while (*var_r0 != 0);
                                    }
                                    var_r1 += 1;
                                    var_r0 += 1;
                                } while (var_r1 < temp_r0_2);
                            }
                            *((*(s32 **)((u8 *)(arg0) + 0x64)) + (temp_r0_2 * 8)) = 0;
                            *((*(s32 **)((u8 *)(arg0) + 0x64)) + ((temp_r0_2 * 8) + 4)) = 0;
                            temp_r0_10 = MtDTI_allocator(&rGUIIconInfo_DTI);
                            (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_10) + 0x2C))(temp_r0_10, temp_r0_6);
                            uSysIDLobby_vf20((u8 *)sp0);
                            return 1;
                        }
                        if ((*(s32 **)((u8 *)(arg0) + 0x64)) != NULL) {
                            temp_r0_11 = MtDTI_allocator(&rGUIIconInfo_DTI);
                            (*(s32 (**)(void **, s32 *))((u8 *)(*temp_r0_11) + 0x2C))(temp_r0_11, (*(s32 **)((u8 *)(arg0) + 0x64)));
                            (*(s32 **)((u8 *)(arg0) + 0x64)) = NULL;
                        }
                        temp_r0_12 = MtDTI_allocator(&rGUIIconInfo_DTI);
                        (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_12) + 0x2C))(temp_r0_12, temp_r0_6);
                    }
                }
            }
        }
    }
    uSysIDLobby_vf20((u8 *)sp0);
    return 0;
}
