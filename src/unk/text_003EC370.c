#include "types.h"

void uIDLobbyFarmFarm1_drawFarmInfoText(s32 arg0, s32 arg1);
extern s32 data_00c406c0;

void func_003ec370(s32 arg0, s32 arg1) {
    
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = (u8 *) (data_00c406c0 + 0x6400 + 0x378);
    temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 1));
    if (temp_r2 != 0xFF) {
        
        if (((u16)((*(u16 *)((u8 *)((temp_r1 + (temp_r2 * 4))) + 0x14)))) != 0) {
            uIDLobbyFarmFarm1_drawFarmInfoText(arg0, (s32) ((u16)((*(u16 *)((u8 *)((temp_r1 + (temp_r2 * 4))) + 0x14)))));
        }
    }
}
