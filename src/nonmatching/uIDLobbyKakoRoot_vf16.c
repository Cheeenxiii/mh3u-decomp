/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyChildren */
#include "game/uIDLobbyKakoRoot.h"

s32 uID_vf16(u8 *);

void uIDLobbyKakoRoot_vf16(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 == 2) || (temp_r1 == 1)) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
        }
        (*(void **)((u8 *)(arg0) + 0x1E8)) = NULL;
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1F0));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 == 2) || (temp_r1 == 1)) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
        }
        (*(void **)((u8 *)(arg0) + 0x1F0)) = NULL;
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1F4));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 == 2) || (temp_r1 == 1)) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
        }
        (*(void **)((u8 *)(arg0) + 0x1F4)) = NULL;
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x200));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 == 2) || (temp_r1 == 1)) {
            (*(s32 (**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x40))();
        }
        (*(void **)((u8 *)(arg0) + 0x200)) = NULL;
    }
    uID_vf16(arg0);
}
