#include "types.h"
#include "ptr.h"

s32 setString_00535ba4(u8 *, s32, s32);
s32 setText_00535bec(u8 *, s32, s32);
s32 func_00535f7c(u8 *, s32, s32);
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
void uIDLobbyTop_resetLobbyState_00279bc4(u8 *arg0, s32 arg1) {
    s32 temp_r1;

    func_00535f7c(arg0, LD(s32, arg0, 0x30C), 1);
    setText_00535bec(arg0, LD(s32, arg0, 0x30C), VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x8A, arg1));
    func_00535f7c(arg0, LD(s32, arg0, 0x2E0), 0);
    func_00535f7c(arg0, LD(s32, arg0, 0x2E8), 0);
    func_00535f7c(arg0, LD(s32, arg0, 0x2EC), 0);
    func_00535f7c(arg0, LD(s32, arg0, 0x2F0), 0);
    setString_00535ba4(arg0, LD(s32, arg0, 0x628), 0);
    setString_00535ba4(arg0, LD(s32, arg0, 0x630), 0);
    setString_00535ba4(arg0, LD(s32, arg0, 0x634), 0);
    setString_00535ba4(arg0, LD(s32, arg0, 0x638), 0);
    temp_r1 = LD(s32, arg0, 0x2E4);
    if (arg1 != 0x61) {
        func_00535f7c(arg0, temp_r1, 0);
        return;
    }
    func_00535f7c(arg0, temp_r1, 1);
}
