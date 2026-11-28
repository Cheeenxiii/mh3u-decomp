/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDLobbyPost_isReady(u8 *arg0) {
    u8 *temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 0x3A8)) == 2) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x1EC));
        if ((temp_r0 != NULL) && ((*(s32 *)((u8 *)(temp_r0) + 0x118)) != 0)) {
            return 1;
        }
    }
    return 0;
}
