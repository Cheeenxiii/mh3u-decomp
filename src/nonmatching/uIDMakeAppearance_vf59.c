/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleAppearanceMessage */
#include "game/uIDMakeAppearance.h"
#include "types.h"

extern void uIDLobbyPost_processMessage(u8 *);
extern s32 func_003f3fbc(u8 *);
extern u8 data_00c406c0[];

void uIDMakeAppearance_vf59(uIDMakeAppearance *this) {
    u8 *temp_r0;
    u8 temp_r0_2;
    u8 *temp_r4;

    temp_r0 = *(u8 **)((u8 *)this + 0x594);
    if ((temp_r0 != NULL) && (*temp_r0 != 6)) {
        return;
    }
    temp_r4 = data_00c406c0 + 0x6000;
    temp_r0_2 = *(u8 *)(temp_r4 + 0x7D0);
    switch (temp_r0_2) {
    case 16:
    case 17:
    case 18:
    case 19:
        uIDLobbyPost_processMessage((u8 *)this);
        break;
    default:
        func_003f3fbc((u8 *)this);
        break;
    }
    *(s32 *)((u8 *)this + 0x598) = (s32)*(u8 *)(temp_r4 + 0x7D0);
}
