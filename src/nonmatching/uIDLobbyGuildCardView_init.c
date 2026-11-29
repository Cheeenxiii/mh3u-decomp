/* Not matching yet: equivalent code, a few instructions differ. */
/* name: init */
#include "types.h"
#include "game/uIDLobbyGuildCardView.h"

s32 func_0045ff48(u8 *);
s32 func_0046068c(u8 *);
void func_0093a588(void **self);
s32 loadTexture_0093a484(s32 *, s32 *, s32);
s32 uIDLobbyGuildCardView_setupText(u8 *);
s32 uIDLobbyGuildCardView_updateGuildCardSelection(u8 *);
s32 uIDLobbyGuildCardView_updateGuildCardView();
s32 uIDLobbyGuildCardView_updateGuildCardView_00460e6c(u8 *);
s32 uIDLobbyGuildCardView_updateView(u8 *, u32, s32);
extern s32 func_00466418;

void uIDLobbyGuildCardView_init(u8 *arg0) {
    s32 var_hi;
    u8 *temp_r1;
    u32 var_r4;
    u8 var_r0;
    void **temp_r0;
    s32 unksp0[128];

    uIDLobbyGuildCardView_updateGuildCardView();
    func_0045ff48(arg0);
    func_0046068c(arg0);
    uIDLobbyGuildCardView_updateGuildCardSelection(arg0);
    uIDLobbyGuildCardView_setupText(arg0);
    uIDLobbyGuildCardView_updateGuildCardView_00460e6c(arg0);
    var_r4 = 0;
    do {
        uIDLobbyGuildCardView_updateView(arg0, var_r4, 0);
        var_r4 += 1;
    } while (var_r4 < 6U);
    if ((*(void ***)((u8 *)(arg0) + 0x308)) != NULL) {
        temp_r1 = (*(u8 **)((u8 *)(arg0) + 0x1E8));
        var_r0 = 0;
        var_hi = temp_r1 != NULL;
        if (temp_r1 != NULL) {
            var_r0 = *temp_r1;
            var_hi = (u32) var_r0 > 8U;
        }
        if (var_hi) {
            var_r0 = 8;
        }
        loadTexture_0093a484(unksp0, &func_00466418, var_r0 + 1);
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x308));
        (*(s32 (**)(void **, s32, s32 *))((u8 *)(*temp_r0) + 0x18C))(temp_r0, 0, unksp0);
        func_0093a588((void **)unksp0);
    }
}
