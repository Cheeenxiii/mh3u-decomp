/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_005272c4(u8 *arg0);
void uIDLobbyGuestHunter_handleMessage(s32 arg0, s32 arg1);
extern P(u8) data_00c406a0;

typedef s32 VFn35(u8 *);
void func_005f85cc(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = func_005272c4(data_00c406a0);
    if (temp_r0 == NULL) {
        return;
    }
    VCALL(temp_r0, 0x35, VFn35)(temp_r0);
    uIDLobbyGuestHunter_handleMessage((s32) temp_r0, arg0 + 0x8C00 + 0xEC);
}
