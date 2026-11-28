/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *uIDPanelButton_vf53(u8 *arg0) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x158)) & 1)) {
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
        return arg0;
    }
    return arg0;
}
