/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uID_vf53(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4C00);
    if ((*(u8 *)((u8 *)(arg0) + 0x1E4)) == 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    }
    (*(u8 *)((u8 *)(arg0) + 0x1E4)) = 0U;
}
