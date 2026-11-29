/* Not matching yet: equivalent code, a few instructions differ. */
/* name: update */
#include "types.h"
#include "game/uShell040.h"

void insertNode_009888d4(u8 *arg0, u8 *arg1);
s32 uShell040_update(u8 *arg0);
s32 uShell_vf9();
extern s32 data_00c404a0;

void uShell040_vf9(uShell040 *arg0) {
    u32 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r0;

    uShell_vf9();
    temp_r0 = *(u8 **)((u8 *)arg0 + 0x468);
    if (temp_r0 != NULL) {
        temp_r0_2 = *(u32 *)(temp_r0 + 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            *(u8 **)((u8 *)arg0 + 0x468) = NULL;
        }
    }
    temp_r0_3 = *(u8 *)(*(u8 **)((u8 *)arg0 + 0x30) + 4);
    if (temp_r0_3 != 1) {
        if (temp_r0_3 == 2) {
            (*(void (**)(u8 *))((*(u8 **)arg0) + 0x40))((u8 *)arg0);
        }
    } else {
        uShell040_update((u8 *)arg0);
    }
    insertNode_009888d4((u8 *)data_00c404a0, *(u8 **)((u8 *)arg0 + 0x30) + 0xA8);
}
