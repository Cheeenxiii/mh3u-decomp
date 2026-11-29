#include "types.h"

void func_00275b90(u8 *arg0, s32 arg1);
void func_00277560(u8 *arg0, s32 arg1);
s32 func_0027cd58(s32 arg0);
void setString_00535ba4(u8 *self, u8 *arg1, u8 *arg2);
void uID_vf53(u8 *self);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 uIDLobbyTop_changeTab(u8 *, u8);
extern void **data_00c406a0;

void uIDLobbyTop_vf53(u8 *self) {
    s8 temp_r5;

    if (!((*(s32 *)((u8 *)(self) + 4)) & 0x4000)) {
        setString_00535ba4(self, (*(u8 **)((u8 *)(self) + 0x3D8)), (*(u8 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 5));
        setString_00535ba4(self, (*(u8 **)((u8 *)(self) + 0x3DC)), (*(u8 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 6));
        setString_00535ba4(self, (*(u8 **)((u8 *)(self) + 0x3E0)), (*(u8 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 7));
        uID_vf53(self);
        updateState_0054937c(self, 0.0f);
        temp_r5 = (*(s8 *)((u8 *)(self) + 0x694));
        uIDLobbyTop_changeTab(self, (*(u8 *)((u8 *)(self) + 0x696)));
        func_00277560(self, (s32) temp_r5);
        func_00275b90(self, (s32) (*(u8 *)((u8 *)(self) + 0x695)));
        func_0027cd58((s32) self);
    }
}
