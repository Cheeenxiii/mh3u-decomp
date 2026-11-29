/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00564810(void **, s32);
s32 func_00a2e6d8();

void uIDLobbyMyhGalleryRoot_vf59(u8 *arg0) {
    s32 temp_r0;
    void **temp_r0_2;

    if (((*(void ***)((u8 *)(arg0) + 0x1EC)) != NULL) && (func_00a2e6d8() == 0)) {
        (*(void ***)((u8 *)(arg0) + 0x1EC)) = NULL;
    }
    if (((*(s32 *)((u8 *)(arg0) + 0x1F0)) != 0) && (func_00a2e6d8() == 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x1F0)) = 0;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x1E7)) == 0) {
        return;
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x1E8));
    (*(s32 *)((u8 *)(arg0) + 0x1E8)) = (s32) (temp_r0 - 1);
    if (temp_r0 >= 0) {
        return;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x1E5)) == 0) {
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x1EC));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0_2) + 0xD4))();
            func_00564810((*(void ***)((u8 *)(arg0) + 0x1EC)), 1);
        }
    }
    (*(u8 *)((u8 *)(arg0) + 0x1E7)) = 0U;
    (*(s32 *)((u8 *)(arg0) + 0x1E8)) = 0;
}
