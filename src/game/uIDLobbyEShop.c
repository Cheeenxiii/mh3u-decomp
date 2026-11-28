#include "types.h"

s32 func_00523bf4(s32);
s32 func_005242e0(s32);
s32 func_00525ea0(s32);
extern s32 data_00c406a0;

void uIDLobbyEShop_vf58(u8 *arg0) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 0);
    (*(s32 *)((u8 *)(arg0) + 0x1E8)) = func_00523bf4(data_00c406a0);
    (*(s32 *)((u8 *)(arg0) + 0x1EC)) = func_00525ea0(data_00c406a0);
    (*(s32 *)((u8 *)(arg0) + 0x1F0)) = func_005242e0(data_00c406a0);
}
