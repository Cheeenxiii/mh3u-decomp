/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyGuildCardEdit.h"

/* name: updateGuildCard */

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s32 uIDLobbyGuildCardEdit_isEditValueChanged(u8 *arg0, s32 arg1);
s32 uIDLobbyGuildCardEdit_isSlotRegistered(s32 arg0, u32 arg1);

u8 *func_0045b668(u8 *arg0) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = 6;
    do {
        if (*(s32 *)(arg0 + (var_r4 * 4) + 0x2A8) != 0) {
            if (*(s32 *)(arg0 + 0x248) == var_r4) {
                var_r1 = 1;
            } else if (uIDLobbyGuildCardEdit_isSlotRegistered(
                           (s32)arg0, (u32)(var_r4 - 6)) == 0) {
                var_r1 = 3;
            } else if (uIDLobbyGuildCardEdit_isEditValueChanged(
                           arg0, var_r4 - 6) != 0) {
                var_r1 = 2;
            } else {
                var_r1 = 0;
            }
            uIDCockpitItem_setId(
                (u8 *)(*(s32 *)(arg0 + (var_r4 * 4) + 0x2A8)),
                var_r1, 0);
        }
        var_r4 += 1;
    } while (var_r4 <= 0xD);

    return arg0;
}
