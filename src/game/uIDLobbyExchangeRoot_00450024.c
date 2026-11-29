#include "types.h"
#include "ptr.h"

s32 uIDLobbyExchangeRoot_updateChildren();
s32 uID_vf54(u8 *);

typedef s32 VFn36(void *);
void uIDLobbyExchangeRoot_vf54(u8 *arg0) {
    void **temp_r0;

    uIDLobbyExchangeRoot_updateChildren();
    temp_r0 = LDP(void *, arg0, 0x1E8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    uID_vf54(arg0);
}
