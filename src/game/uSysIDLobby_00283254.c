#include "types.h"
#include "ptr.h"

typedef s32 VFnC(u8 *);
typedef s32 VFn13(void **, s32, s32);
void uSysIDLobby_vf48(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    VCALL(arg0, 0xC, VFnC)(arg0);
    temp_r0 = LDP(void *, arg0, 4);
    VCALL(temp_r0, 0x13, VFn13)(temp_r0, arg1, arg2);
}
