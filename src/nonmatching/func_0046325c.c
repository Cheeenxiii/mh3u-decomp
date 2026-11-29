/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void setStageId(u8 *arg0, u8 *arg1);
void uIDLobbyGuildCardView_init(s32 arg0);
void func_0046325c(u8 *arg0, u8 *arg1) {
    u32 var_r0;
    u8 *temp_r2;

    setStageId(arg0, arg1);
    if (LD(s32, arg0, 0x1E8) == 0) {
        return;
    }
    var_r0 = 0;
    LD(s32, arg0, 0x240) = 0;
    LD(s32, arg0, 0x244) = 0;
    LD(s32, arg0, 0x248) = 0;
    LD(s32, arg0, 0x24C) = 0;
    LD(s32, arg0, 0x250) = 0;
    LD(s32, arg0, 0x254) = 0;
    LD(s8, arg0, 0x258) = 0;
    LD(s8, arg0, 0x259) = 0;
    LD(s8, arg0, 0x25A) = 0;
    LD(s8, arg0, 0x262) = 0;
    LD(s8, arg0, 0x263) = 0;
    LD(s32, arg0, 0x23C) = (s32) ((LD(s32, arg0, 0x23C) & ~7) | 0x80);
    do {
        temp_r2 = &arg0[var_r0];
        var_r0 += 1;
        LD(s8, temp_r2, 0x25B) = -1;
    } while (var_r0 < 7U);
    uIDLobbyGuildCardView_init((s32) arg0);
}
