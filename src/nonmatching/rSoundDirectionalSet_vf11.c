/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setDirectionalData */
#include "types.h"

s32 func_00283010(u8 *, s32, s32);
s32 read(u8 *, u8 *, s32);
s32 rebuildIndexList(u8 *);
u8 *uSysIDLobby_vf20(u8 *);
extern s32 rSoundDirectionalSet_DTI;

void **MtDTI_allocator(s32 *);

s32 rSoundDirectionalSet_vf11(u8 *arg0, s32 arg1) {
    u8 sp0[0x18];
    s32 temp_r6;
    u32 var_r0;
    u32 var_r0_2;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r0_5;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r6_2;
    s32 temp_r2;
    s32 temp_ip;
    s32 temp_r2_2;
    s32 temp_r3;
    u32 temp_r0_4;

    func_00283010(sp0, arg1, 0x1000);
    temp_r6 = (*(s32 (**)())((u8 *)(*(void **)(sp0 + 4)) + 0x48))();
    temp_r0 = MtDTI_allocator(&rSoundDirectionalSet_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x20))(temp_r0, temp_r6, 0x10);
    if ((read(sp0, temp_r0_2, temp_r6) == temp_r6) && ((*(s32 *)((u8 *)(temp_r0_2) + 0)) == 0x54534453) && ((*(s32 *)((u8 *)(temp_r0_2) + 4)) == 7)) {
        temp_r6_2 = (*(void **)((u8 *)(arg0) + 0x70));
        temp_r0_3 = MtDTI_allocator(&rSoundDirectionalSet_DTI);
        (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r6_2);
        (*(void **)((u8 *)(arg0) + 0x70)) = temp_r0_2;
        temp_r0_4 = (*(u32 *)((u8 *)(temp_r0_2) + 8));
        temp_r1 = temp_r0_2 + 0x10;
        (*(u32 *)((u8 *)(arg0) + 0x60)) = temp_r0_4;
        (*(void **)((u8 *)(arg0) + 0x68)) = temp_r1;
        (*(u32 *)((u8 *)(arg0) + 0x64)) = (u32) (*(u32 *)((u8 *)(temp_r0_2) + 0xC));
        var_r0 = 0;
        (*(void **)((u8 *)(arg0) + 0x6C)) = (u8 *) (temp_r1 + ((*(u32 *)((u8 *)(temp_r0_2) + 8)) * 8));
        if (temp_r0_4 > 0U) {
            do {
                temp_r1_2 = (*(void **)((u8 *)(arg0) + 0x68));
                temp_r2 = (var_r0 * 8) + 4;
                temp_ip = *(s32 *)(temp_r1_2 + temp_r2);
                if (temp_ip == -1) {
                    *(s32 *)(temp_r1_2 + temp_r2) = 0;
                } else {
                    *(s32 *)(temp_r1_2 + temp_r2) = temp_ip + (s32)(*(void **)((u8 *)(arg0) + 0x70));
                }
                var_r0 += 1;
            } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x60)) > var_r0);
        }
        var_r0_2 = 0;
        if ((u32) (*(u32 *)((u8 *)(arg0) + 0x64)) > 0U) {
            do {
                temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x6C));
                temp_r2_2 = (var_r0_2 * 0x10) + 0xC;
                temp_r3 = *(s32 *)(temp_r1_3 + temp_r2_2);
                if (temp_r3 == -1) {
                    *(s32 *)(temp_r1_3 + temp_r2_2) = 0;
                } else {
                    *(s32 *)(temp_r1_3 + temp_r2_2) = temp_r3 + (s32)(*(void **)((u8 *)(arg0) + 0x70));
                }
                var_r0_2 += 1;
            } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x64)) > var_r0_2);
        }
        rebuildIndexList(arg0);
        uSysIDLobby_vf20(sp0);
        return 1;
    }
    temp_r0_5 = MtDTI_allocator(&rSoundDirectionalSet_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_5) + 0x2C))(temp_r0_5, temp_r0_2);
    uSysIDLobby_vf20(sp0);
    return 0;
}
