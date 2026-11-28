/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateState_0054937c(u8 *);

void uID_vf55(u8 *arg0) {
    if (*(u8 *)(arg0 + 0x1E4) == 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)(*(void **)arg0) + 0x70))(arg0, 1);
        updateState_0054937c(arg0);
        *(u8 *)(arg0 + 0x1E4) = 0;
    } else {
        *(u8 *)(arg0 + 0x1E4) = 0;
    }
}
