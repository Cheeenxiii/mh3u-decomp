/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleLobbyNetworkPacket */
#include "game/sLobbyNetwork.h"

void func_002e6140(u8 *arg1, s8 arg2, s32 arg4);
void func_002e7984(s32 arg0, u8 *arg1, s32 arg2, s32 arg3);
s32 func_002e8380(s32 arg0, s32 arg1);
u8 func_004155f8(s32 arg0);
void func_00415b8c(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
u8 *func_008959c0(s32 arg0, s32 arg1);
s32 func_009992d4(s32 arg0, s32 *arg1);
void rGUI_copyMemory(s32 arg0, u8 *arg1, s32 arg2);
void rGUI_zeroMemory(void *arg0, s32 arg1);

extern s32 data_00c179d0;
extern s32 data_00c17a08;
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern s32 data_00c43360;

void func_002e7ec8(s32 arg0, s32 arg1) {
    u8 sp8[0xF8];
    s32 sp48;
    u8 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x2B)) == func_004155f8(data_00c17a08)) && ((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) == 2)) {
        temp_r0 = func_008959c0(data_00c40738, func_004155f8(data_00c17a08));
        if (temp_r0 != NULL) {
            temp_r0_2 = *(u8 **)((u8 *)(temp_r0) + 0xD5C);
            if (temp_r0_2 != NULL) {
                if (((*(u8 *)((u8 *)(temp_r0_2) + 0)) != 0) && ((*(u8 *)((u8 *)(temp_r0_2) + 1)) != 0)) {
                    func_002e7984(arg0, temp_r0, arg1, 0);
                    temp_r5 = func_004155f8(data_00c17a08);
                    rGUI_zeroMemory(sp8, 0xF8);
                    func_002e6140(sp8, temp_r5, 0xA);
                    func_009992d4(data_00c43360, &sp48);
                    if (temp_r5 != 0xFF) {
                        rGUI_copyMemory(arg0 + (temp_r5 * 0x148) + 0x78, sp8 + 0x40, 0xA8);
                        func_00415b8c(data_00c17a08, sp8, 0xF8, 0x402, 0x10, 6);
                        func_002e8380(data_00c179d0, -1);
                    }
                }
            }
        }
    }
}
