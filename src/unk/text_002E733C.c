#include "types.h"

s32 func_006436cc(u8 *arg0, s32 arg1, s32 arg2);
u8 * func_008959c0(s32 arg0, s32 arg1);
void func_008f4f5c(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void sLobbyNetwork_searchFreeLobbySlot(s32 arg0, s32 arg1);
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern u8 *data_00c42554;

void func_002e733c(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;

    rGUI_zeroMemory(arg0 + (arg1 * 0x148) + 0x50, 0x148);
    sLobbyNetwork_searchFreeLobbySlot(arg0, arg1);
    if ((data_00c42554 != NULL) && (func_006436cc(data_00c42554, 0x1B, 1) != 0) && ((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) == 2)) {
        temp_r0 = func_008959c0(data_00c40738, arg1);
        if (temp_r0 != NULL) {
            temp_r1 = (*(void **)((u8 *)(temp_r0) + 0xD5C));
            if (temp_r1 != NULL) {
                (*(s8 *)((u8 *)((temp_r1 + 0x1400)) + 0x6E)) = 0;
                (*(s8 *)((u8 *)((temp_r1 + 0x1400)) + 0x68)) = 0;
                (*(s16 *)((u8 *)(temp_r1) + 0x146A)) = 0;
                (*(s8 *)((u8 *)((temp_r1 + 0x1400)) + 0x6C)) = 0;
                func_008f4f5c((s32) temp_r0, NULL, 0, NULL);
            }
        }
    }
}

s32 func_002e7414(s32 arg0, u32 arg1) {
    if (arg1 >= 4U) {
        return 0;
    }
    return arg0 + (arg1 * 0x148) + 0x50;
}
