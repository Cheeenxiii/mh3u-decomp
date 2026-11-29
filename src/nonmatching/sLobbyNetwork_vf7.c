/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateLobbyNetwork */
#include "types.h"
#include "game/sLobbyNetwork.h"

s32 func_002e6630();
s32 func_004155f8(s32);
s32 func_0058eafc(u8 *);
s32 func_005d36d8(s32);
u32 func_006436cc(u8 *, u32, u32);
u8 func_008858f8(u8 *);
u8 *func_008959c0(s32, s32);
s32 lock_00872e5c(u8 *);
s32 release_00872edc(u8 *);
s32 sLobbyNetwork_processMessage(u8 *, s32);
s32 sLobbyNetwork_updateLobby(u8 *);
extern s32 data_00c17a08;
extern u8 *data_00c1bcc0;
extern u8 *data_00c39f90;
extern u8 *data_00c3b978;
extern s32 data_00c406c0;
extern s32 data_00c40728;
extern s32 data_00c40738;
extern s32 data_00c42554;

void sLobbyNetwork_vf7(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r4_2;
    s32 var_r4;
    void **temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;

    func_002e6630();
    sLobbyNetwork_updateLobby(arg0);
    if ((*(u8 *)((u8 *)(arg0) + 0x11)) != 0) {
        if (((*(s32 *)((u8 *)(arg0) + 0x20)) & 0x10000) && ((*(u8 *)((u8 *)(arg0) + 0x35)) != 0)) {
            if ((func_008858f8(data_00c39f90) == 0) && !((*(s32 *)((u8 *)(data_00c1bcc0) + 0x28)) & 4) && (func_0058eafc(data_00c3b978) == 0) && ((temp_r4 = (u8 *)(data_00c40728 + 0x14), temp_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B))), (temp_r0 == NULL)) || ((*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r0) + 0xD5C))) + 0x40)) != 0x31)) && !((*(u16 *)((u8 *)(temp_r4) + 0x32)) & 0x2000)) {
                (*(u8 *)((u8 *)(arg0) + 0x35)) = 0U;
                func_005d36d8(data_00c406c0);
            }
        }
        lock_00872e5c(arg0);
        (*(s8 *)((u8 *)(arg0) + 0x52)) = 0;
        (*(s8 *)((u8 *)(arg0) + 0x19A)) = 0;
        (*(s8 *)((u8 *)(arg0) + 0x2E2)) = 0;
        (*(s8 *)((u8 *)(arg0) + 0x42A)) = 0;
        if (func_006436cc((u8 *)data_00c42554, 0x1B, 1) != 0) {
            var_r4 = 0;
            do {
                if (func_008959c0(data_00c40738, var_r4) != NULL) {
                    (*(s8 *)((u8 *)((arg0 + (var_r4 * 0x148))) + 0x52)) = 1;
                }
                var_r4 += 1;
            } while (var_r4 < 4);
        } else {
            temp_r4_2 = func_008959c0(data_00c40738, 0);
            temp_r0_2 = func_004155f8(data_00c17a08);
            if ((temp_r4_2 != NULL) && (temp_r0_2 != -1)) {
                (*(s8 *)((u8 *)((arg0 + (temp_r0_2 * 0x148))) + 0x52)) = 1;
            }
        }
        var_r4_2 = 0;
        do {
            temp_r6 = arg0 + (var_r4_2 * 0xC);
            if ((*(u8 *)((u8 *)(temp_r6) + 0x590)) != 0) {
                sLobbyNetwork_processMessage(arg0, (*(s32 *)((u8 *)(temp_r6) + 0x588)));
                (*(s32 *)((u8 *)(temp_r6) + 0x58C)) = 0;
                (*(u8 *)((u8 *)(temp_r6) + 0x590)) = 0U;
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 0x40);
        release_00872edc(arg0);
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x570));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_3) + 0x18))();
    }
    (*(s8 *)((u8 *)(arg0) + 0x580)) = 0;
}
