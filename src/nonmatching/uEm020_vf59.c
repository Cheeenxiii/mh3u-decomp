/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleBattleModeChange */
#include "game/uEm020.h"
#include "types.h"

extern s32 data_00c1bc30;
extern s32 data_00c42554;

s32 func_00671ab4(s32, s32, s32);
void setFlagByType(s32, u32, s8);
void func_00841bfc(s32);
u32 func_00a347bc(void *, u32);

void uEm020_vf59(uEm020 *this, s32 arg1, s32 arg2, u32 arg3) {
    u8 *temp_r4;
    u8 temp_r0;

    func_00841bfc((s32)this);
    temp_r4 = (u8 *)this + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    if (func_00a347bc((void *)data_00c42554, *(u8 *)(*(u8 **)temp_r4 + 0xDA)) == 7) {
        temp_r0 = *(u8 *)(*(u8 **)temp_r4 + 0xDB);
        if (temp_r0 == 2) {
            setFlagByType(data_00c42554, 9, 1);
            func_00671ab4(data_00c1bc30, 1, -1);
            return;
        }
        if (temp_r0 == 3) {
            setFlagByType(data_00c42554, 10, 1);
            func_00671ab4(data_00c1bc30, 0, -1);
            return;
        }
    }
}
