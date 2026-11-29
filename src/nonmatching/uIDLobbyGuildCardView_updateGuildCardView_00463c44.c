/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateGuildCardView */
#include "types.h"
#include "game/uIDLobbyGuildCardView.h"

void MtString_dtor(void **self);
s32 MtString_format(void **, void *);
void func_00461b08(u8 *arg0);
void func_00462b38(u8 *arg0);
void func_00463690(u8 *arg0, s32 arg1);
void uIDLobbyGuildCardView_update_00463d58(u8 *arg0);
extern s32 func_00463d54;

void uIDLobbyGuildCardView_updateGuildCardView_00463c44(u8 *arg0) {
    void *sp0;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    if ((~*(u32 *)(arg0 + 0x23C) & 0x60000) == 0) {
        func_00461b08(arg0);
        func_00462b38(arg0);
        if (!(*(u32 *)(arg0 + 0x23C) & 0x80000)) {
            uIDLobbyGuildCardView_update_00463d58(arg0);
        }
        return;
    }
    sp0 = NULL;
    MtString_format(&sp0, &func_00463d54);
    if (!(*(u32 *)(arg0 + 0x23C) & 0x20000)) {
        temp_r0 = *(void ***)(arg0 + 0x308);
        if (temp_r0 != NULL) {
            (*(void (**)(void **, s32, void **))((u8 *)(*temp_r0) + 0xCC))(temp_r0, 1, &sp0);
            temp_r0_2 = *(void ***)(arg0 + 0x308);
            (*(void (**)(void **, s32))((u8 *)(*temp_r0_2) + 0xD4))(temp_r0_2, 1);
        }
    } else {
        func_00461b08(arg0);
    }
    if (!(*(u32 *)(arg0 + 0x23C) & 0x40000)) {
        temp_r0_3 = *(void ***)(arg0 + 0x418);
        if (temp_r0_3 != NULL) {
            (*(void (**)(void **, s32, void **))((u8 *)(*temp_r0_3) + 0xCC))(temp_r0_3, 0, &sp0);
            temp_r0_4 = *(void ***)(arg0 + 0x418);
            (*(void (**)(void **, s32))((u8 *)(*temp_r0_4) + 0xD4))(temp_r0_4, 0);
        }
    } else {
        func_00462b38(arg0);
    }
    func_00463690(arg0, 0xC000);
    MtString_dtor(&sp0);
}
