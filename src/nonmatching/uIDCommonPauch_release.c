/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00363e10();
s32 uIDCommonPauch_releaseItems(u8 *, s32);
s32 func_0037b5f8(u8 *);
s32 uIDCommonPauch_initPouch(u8 *);
s32 func_0037baf4(u8 *);
s32 func_005285a0(s32, s32);
s32 func_00535d20(u8 *);
extern s32 data_00c406a0;

void uIDCommonPauch_release(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x46C));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x46C)) = NULL;
        } else {
            func_00363e10();
        }
    }
    func_00535d20(arg0);
    func_0037baf4(arg0);
    uIDCommonPauch_releaseItems(arg0, 0);
    func_0037b5f8(arg0);
    func_005285a0(data_00c406a0, 0);
    uIDCommonPauch_initPouch(arg0);
}
