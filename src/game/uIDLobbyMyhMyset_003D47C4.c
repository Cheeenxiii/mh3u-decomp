#include "types.h"

void ** MtDTI_allocator(u8 *arg0);
u8 * uID_dtor_005375f0(u8 *self);
extern u8 uIDLobbyMyhMyset_DTI;
extern s32 uIDLobbyMyhMyset_vftable;

void uIDLobbyMyhMyset_dtor(u8 *self) {
    s32 temp_r2;
    s32 temp_r3;
    void **temp_r0;
    u8 *temp_r4;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(self) + 0x1E8));
    (*(s32 **)((u8 *)(self) + 0)) = &uIDLobbyMyhMyset_vftable;
    if (temp_r1 != NULL) {
        temp_r2 = (*(s32 *)((u8 *)(temp_r1) + 4));
        temp_r3 = temp_r2 & 7;
        if ((temp_r3 != 2) && (temp_r3 != 1)) {
            (*(void **)((u8 *)(self) + 0x1E8)) = NULL;
        } else {
            (*(s32 *)((u8 *)(temp_r1) + 4)) = (s32) (temp_r2 & ~0x4000);
        }
    }
    temp_r4 = uID_dtor_005375f0(self);
    temp_r0 = MtDTI_allocator(&uIDLobbyMyhMyset_DTI);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
