/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateState_0054937c(u8 *);
s32 uID_vf55();

void uIDLobbyMaki_vf53(u8 *arg0) {
    uID_vf55();
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    updateState_0054937c(arg0);
}
