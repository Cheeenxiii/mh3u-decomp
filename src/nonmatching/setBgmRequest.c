/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0029eddc(s32, s32, s32, u32, s32, s32, s32);
s32 removeEntry_0029ee84(s32, s32, s32);
extern s32 data_00c1bc58;

void setBgmRequest(u8 *arg0, u32 arg1) {
    if ((arg1 < 0x32U) && ((*(u8 *)((u8 *)(arg0) + 0x1F9)) != (u8) arg1)) {
        removeEntry_0029ee84(data_00c1bc58, 0x21, -1);
        func_0029eddc(data_00c1bc58, 0x21, 0, arg1, 0, 0, 0);
        (*(u8 *)((u8 *)(arg0) + 0x1F8)) = (u8) ((*(u8 *)((u8 *)(arg0) + 0x1F8)) | 2);
        (*(u8 *)((u8 *)(arg0) + 0x1F9)) = (u8) arg1;
    }
}
