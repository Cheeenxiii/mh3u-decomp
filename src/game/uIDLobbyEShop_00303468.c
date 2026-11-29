#include "types.h"
#include "ptr.h"

s32 func_00523bf4(s32);
s32 func_005242e0(s32);
s32 func_00525ea0(s32);
extern s32 data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
void uIDLobbyEShop_vf58(u8 *arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
    LD(s32, arg0, 0x1E8) = func_00523bf4(data_00c406a0);
    LD(s32, arg0, 0x1EC) = func_00525ea0(data_00c406a0);
    LD(s32, arg0, 0x1F0) = func_005242e0(data_00c406a0);
}
