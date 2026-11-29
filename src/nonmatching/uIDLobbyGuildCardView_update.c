/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00462b38(u8 *);
s32 func_00463690(u8 *, s32);
s32 MtString_dtor(s32 *);
s32 MtString_format(s32 *, s32 *);
s32 uIDLobbyGuildCardView_updateGuildCardView_00463c44(u8 *);
s32 uIDLobbyGuildCardView_update_00463d58(u8 *);
extern s32 func_0046411c;

void uIDLobbyGuildCardView_update(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    if ((*(s32 *)((u8 *)(arg0) + 0x23C)) & 0x40000) {
        func_00462b38(arg0);
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x23C));
        if (temp_r0 & 0x20000) {
            if (!(temp_r0 & 0x80000)) {
                uIDLobbyGuildCardView_update_00463d58(arg0);
            }
            return;
        }
        uIDLobbyGuildCardView_updateGuildCardView_00463c44(arg0);
        return;
    }
    if ((*(void ***)((u8 *)(arg0) + 0x418)) != NULL) {
        sp0 = 0;
        MtString_format(&sp0, &func_0046411c);
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x418));
        (*(s32 (**)(void **, s32, s32 *))((u8 *)(*temp_r0_2) + 0xCC))(temp_r0_2, 0, &sp0);
        temp_r0_3 = (*(void ***)((u8 *)((arg0 + 0x400)) + 0x18));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0xD4))(temp_r0_3, 0);
        MtString_dtor(&sp0);
    }
    func_00463690(arg0, 0x8000);
}
