#include "types.h"

void func_00525654(u8 *arg0);
void func_0059a948(u8 *arg0);
void func_005f0b6c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_006069e4(s32 arg0);
s32 isStateEqual(u8 *arg0, s32 arg1);
void removeEntry_00524210(u8 *self, s32 arg1);
void resetGame(s32 arg0);
extern u8 *data_00c406a0;
extern u8 *data_00c40728;

void func_00602688(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;

    func_006069e4(arg0);
    removeEntry_00524210(data_00c406a0, 0x8E);
    resetGame(arg0);
    func_00525654(data_00c406a0);
    temp_r4 = data_00c40728 + 0x14;
    if ((isStateEqual(data_00c40728, 0xC) != 0) && !((*(u16 *)((u8 *)(temp_r4) + 0x32)) & 1)) {
        func_0059a948(data_00c40728);
    }
    temp_r0 = (u8 *) (arg0 + 0x8C00 + 0xEC);
    if ((*(u8 *)((u8 *)(temp_r0) + 0x93)) != 0) {
        func_005f0b6c(arg0, (*(s32 *)((u8 *)(temp_r0) + 0x48)), (*(s32 *)((u8 *)((temp_r0 + 0x48)) + 4)), 1);
    }
}
