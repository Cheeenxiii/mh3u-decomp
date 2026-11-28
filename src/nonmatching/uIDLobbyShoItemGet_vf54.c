/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00526808(s32, s32);
s32 setText_00535bec(u8 *, s32, s32);
s32 uID_vf54(u8 *);
extern s32 data_00c406a0;

void uIDLobbyShoItemGet_vf54(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x1F0));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD8))();
    }
    setText_00535bec(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 0);
    func_00526808(data_00c406a0, 0);
    uID_vf54(arg0);
}
