/* Not matching yet: equivalent code, a few instructions differ. */
/* name: release */
#include "game/uIDCommonPauch.h"
#include "types.h"

void func_00363e10(void *self);
void func_0037baf4(u8 *arg0);
void func_0037b5f8(u8 *arg0);
u8 *func_00535d20(u8 *arg0);
s32 uIDCommonPauch_releaseItems(u8 *arg0, s32 arg1);
void func_00535f70(s32 arg0, s32 arg1);

void uIDCommonPauch_release_0037ba54(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r0 = *(u8 **)(arg0 + 0x46C);
    if (temp_r0 != NULL) {
        temp_r1 = *(s32 *)(temp_r0 + 4) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            *(u8 **)(arg0 + 0x46C) = NULL;
        } else {
            func_00363e10(temp_r0);
        }
    }
    func_00535d20(arg0);
    func_0037baf4(arg0);
    *(s16 *)(arg0 + 0x464) = -1;
    uIDCommonPauch_releaseItems(arg0, 0);
    temp_r0 = *(u8 **)(arg0 + 0x218);
    if (temp_r0 != NULL) {
        if ((*temp_r0 == 0) || (*temp_r0 == 3)) {
            func_0037b5f8(arg0);
        }
    }
    (*(void (**)(u8 *))(*(u32 *)arg0 + 0xD8))(arg0);
    func_00535f70(*(s32 *)(arg0 + 0x478), 0);
}
