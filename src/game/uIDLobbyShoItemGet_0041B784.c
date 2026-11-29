#include "types.h"
#include "ptr.h"

s32 func_00526808(s32, s32);
s32 setText_00535bec(u8 *, s32, s32);
s32 uID_vf54(u8 *);
extern s32 data_00c406a0;

typedef s32 VFn36(void *);
void uIDLobbyShoItemGet_vf54(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x1F0);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    setText_00535bec(arg0, LD(s32, arg0, 0x1F4), 0);
    func_00526808(data_00c406a0, 0);
    uID_vf54(arg0);
}
