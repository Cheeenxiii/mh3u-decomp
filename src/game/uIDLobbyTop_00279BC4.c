#include "types.h"

s32 setString_00535ba4(u8 *, s32, s32);
s32 setText_00535bec(u8 *, s32, s32);
s32 func_00535f7c(u8 *, s32, s32);
extern void **data_00c406a0;

void uIDLobbyTop_resetLobbyState_00279bc4(u8 *arg0, s32 arg1) {
    s32 temp_r1;

    func_00535f7c(arg0, (*(s32 *)((u8 *)(arg0) + 0x30C)), 1);
    setText_00535bec(arg0, (*(s32 *)((u8 *)(arg0) + 0x30C)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, arg1));
    func_00535f7c(arg0, (*(s32 *)((u8 *)(arg0) + 0x2E0)), 0);
    func_00535f7c(arg0, (*(s32 *)((u8 *)(arg0) + 0x2E8)), 0);
    func_00535f7c(arg0, (*(s32 *)((u8 *)(arg0) + 0x2EC)), 0);
    func_00535f7c(arg0, (*(s32 *)((u8 *)(arg0) + 0x2F0)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x628)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x630)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x634)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x638)), 0);
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x2E4));
    if (arg1 != 0x61) {
        func_00535f7c(arg0, temp_r1, 0);
        return;
    }
    func_00535f7c(arg0, temp_r1, 1);
}
