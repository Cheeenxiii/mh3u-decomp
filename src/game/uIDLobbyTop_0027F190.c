#include "types.h"

void clearAll(u8 *arg0);
void func_002799b8(u8 *arg0);
void func_0027b04c(u8 *arg0);
void release_0051c960(u8 *arg0);
s32 setState_00526558(u8 *arg0, s32 arg1);
void uID_vf54(u8 *self);
extern u8 *data_00c406a0;
extern u8 *data_00c40728;

void uIDLobbyTop_vf54(u8 *self) {
    u8 *temp_r0;

    (*(s8 *)((u8 *)(self) + 0x788)) = 0;
    func_002799b8(self);
    func_0027b04c(self);
    if ((*(s32 *)((u8 *)(self) + 4)) & 0x4000) {
        clearAll(self);
    }
    (*(s16 *)((u8 *)(self) + 0x78C)) = 0;
    if ((*(u16 *)((u8 *)(self) + 0x78A)) != 0) {
        setState_00526558(data_00c406a0, 1);
        (*(u16 *)((u8 *)(self) + 0x78A)) = 0U;
    }
    uID_vf54(self);
    temp_r0 = (*(void **)((u8 *)(self) + 0x784));
    if (temp_r0 != NULL) {
        (*(u8 *)((u8 *)(temp_r0) + 0x1C)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 0x1C)) & ~4);
        (*(u8 *)((u8 *)(temp_r0) + 0x22)) = (u8) ((*(u8 *)((u8 *)(temp_r0) + 0x22)) & ~4);
    }
    (*(u16 *)((u8 *)(data_00c40728) + 0x46)) = (u16) ((*(u16 *)((u8 *)(data_00c40728) + 0x46)) & ~4);
    release_0051c960(self + 0x640);
}
