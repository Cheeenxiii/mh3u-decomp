#include "types.h"

void uID_vf55(u8 *self);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_0051e22c(s32 arg0);
void uID_vf56(u8 *arg0);

void uIDLobbyMaki_vf53(u8 *self) {
    uID_vf55(self);
    (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) | 0x4000);
    updateState_0054937c(self, 0.0f);
}

void uIDLobbyMaki_vf54(u8 *self) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    uID_vf56(self);
    (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) & ~0x4000);
    func_0051e22c((s32) (self + 0x25C));
    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((self + (var_r4 * 4))) + 0x238));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x5C))(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    temp_r0_2 = (*(void ***)((u8 *)(self) + 0x21C));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0x58))(temp_r0_2);
    }
    temp_r0_3 = (*(void ***)((u8 *)(self) + 0x220));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_3) + 0x58))(temp_r0_3);
    }
}
