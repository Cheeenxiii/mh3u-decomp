/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uIDPanel_vf53(u8 *arg0) {
    if (!((*(s32 *)((u8 *)(arg0) + 0x284)) & 0x200)) {
        (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4C00);
    }
}
