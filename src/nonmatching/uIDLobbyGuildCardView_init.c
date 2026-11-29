/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0045ff48(u8 *arg0);
void func_0046068c(u8 *arg0);
void uIDLobbyGuildCardView_setupText(s32 arg0);
void uIDLobbyGuildCardView_updateGuildCardSelection(u8 *arg0);
void uIDLobbyGuildCardView_updateGuildCardView(s32 arg0);
void uIDLobbyGuildCardView_updateGuildCardView_00460e6c(s32 arg0);
void uIDLobbyGuildCardView_updateView(s32 arg0, s32 arg1, s32 arg2);

extern void func_004663b0(s32 arg0);
void uIDLobbyGuildCardView_init(s32 arg0) {
    s32 var_r4;

    uIDLobbyGuildCardView_updateGuildCardView(arg0);
    func_0045ff48((u8 *) arg0);
    func_0046068c((u8 *) arg0);
    uIDLobbyGuildCardView_updateGuildCardSelection((u8 *) arg0);
    uIDLobbyGuildCardView_setupText(arg0);
    uIDLobbyGuildCardView_updateGuildCardView_00460e6c(arg0);
    var_r4 = 0;
    do {
        uIDLobbyGuildCardView_updateView(arg0, var_r4, 0);
        var_r4 += 1;
    } while ((u32) var_r4 < 6U);
    func_004663b0(arg0);
}
