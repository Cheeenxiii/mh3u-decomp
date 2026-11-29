#include "types.h"
#include "ptr.h"

extern s32 data_00b50a10;
extern s32 data_00d69b08;

typedef s32 VFnB(void **, s32);
typedef s32 VFn13(void **, s32, s32);
u8 *uSysIDLobby_vf20(u8 *arg0) {
    void **temp_r0;

    LDP(s32, arg0, 0) = &data_00b50a10;
    VCALL(LDP(void *, &data_00d69b08, 0x18), 0xB, VFnB)(LDP(void *, &data_00d69b08, 0x18), LD(s32, arg0, 8));
    temp_r0 = LDP(void *, arg0, 4);
    VCALL(temp_r0, 0x13, VFn13)(temp_r0, LD(s32, arg0, 0xC) - LD(s32, arg0 + 0xC, 4), 1);
    return arg0;
}
