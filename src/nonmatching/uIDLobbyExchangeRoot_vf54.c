/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDLobbyExchangeRoot_updateChildren();
s32 uID_vf54(u8 *);

void uIDLobbyExchangeRoot_vf54(u8 *arg0) {
    void **temp_r0;

    uIDLobbyExchangeRoot_updateChildren();
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1E8));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD8))();
    }
    uID_vf54(arg0);
}
