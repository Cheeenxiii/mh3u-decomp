/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f64 func_0051c5bc(s32 arg0, s32 arg1);
f64 nID_cTouchManager_update(s32 arg0, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00c406a0;
extern s32 data_00c406c0;

void uIDPanelButtonGuild_vf59(u8 *self) {
    s32 temp_r1;

    temp_r1 = LD(s32, self, 0x17C);
    switch (temp_r1) { u16 vv4;
    vv4 = LD(u16, data_00c406c0 + 0x6000 + 0x348, 0xAC); case 0x6D:
    case 0x6E:
        if (nID_cTouchManager_update((s32) (self + 0x2D8), 0) == 1e-44f) {
            func_0051c5bc(data_00c406a0, (s32) (LD(u8, self, 0x294)));
            return;
        }
    case 0x6C:
        return;
    case 0x6B:
        if (vv4 == 0xFF) {
            uIDCockpitItem_setId(LDP(u8, self, 0x364), 2, 0);
            return;
        }
        break;
    }
}
