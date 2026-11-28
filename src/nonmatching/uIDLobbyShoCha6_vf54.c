/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateChildren */
#include "types.h"

s32 uDrawIDGUI_setVisible(void **, s32);
s32 func_00535fa8(s32, s32, s32);
s32 uID_vf54(s32);

void uIDLobbyShoCha6_vf54(s32 arg0) {
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r6;
    void **temp_r0;
    void **temp_r0_2;

    func_00535fa8(arg0, 0x1EF, 0);
    var_r4 = 0;
    do {
        temp_r6 = (u8 *)arg0 + (var_r4 * 4);
        temp_r0 = *(void **)(temp_r6 + 0x1E8);
        if (temp_r0 != NULL) {
            uDrawIDGUI_setVisible(temp_r0, 0);
            (*(s32 (**)())((u8 *)(*temp_r0) + 0x5C))();
        }
        var_r4 += 1;
    } while (var_r4 < 0xCU);
    var_r4_2 = 0;
    do {
        temp_r0_2 = *(void **)((u8 *)arg0 + (var_r4_2 * 4) + 0x218);
        if (temp_r0_2 != NULL) {
            uDrawIDGUI_setVisible(temp_r0_2, 0);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 7U);
    uID_vf54(arg0);
}
