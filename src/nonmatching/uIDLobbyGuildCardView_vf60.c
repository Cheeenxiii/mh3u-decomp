/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00564810(u8 *self, s32 arg1);
extern P(u8) data_00ca898c;

void uIDLobbyGuildCardView_vf60(u8 *self, s32 arg1) {
    s32 var_r1;
    u8 *temp_r2;

    temp_r2 = LDP(u8, self, 0x418);
    if (temp_r2 == NULL) {
        return;
    }
    if ((LD(s32, self, 0x23C) & 0x80) && (((u32) (LD(s32, data_00ca898c, 0x4C) & 4) >> 2) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_00564810(temp_r2, var_r1);
}
