/* name: updateEm020State */
#include "types.h"

s32 func_00671ab4(s32 arg0, s32 arg1, s32 arg2);
void func_00841bfc(s32 arg0);
u32 func_00a347bc(void *self, u32 i);
void setFlagByType(s32 arg0, u32 arg1, s8 arg2);
extern s32 data_00c1bc30;
extern s32 data_00c42554;

void uEm020_vf59(s32 arg0) {
    u8 *temp_r4;
    u8 temp_r0;

    func_00841bfc(arg0);
    temp_r4 = (u8 *)arg0 + 0x1a48;
    if (func_00a347bc((void *)data_00c42554, (u32)(*(u8 *)((u8 *)(*(void **)temp_r4) + 0xDA))) == 7) {
        temp_r0 = *(u8 *)((u8 *)(*(void **)temp_r4) + 0xDB);
        if (temp_r0 == 2) {
            setFlagByType(data_00c42554, 9, 1);
            func_00671ab4(data_00c1bc30, 0, -1);
            return;
        }
        if (temp_r0 == 3) {
            setFlagByType(data_00c42554, 10, 1);
            func_00671ab4(data_00c1bc30, 1, -1);
            return;
        }
    }
}
