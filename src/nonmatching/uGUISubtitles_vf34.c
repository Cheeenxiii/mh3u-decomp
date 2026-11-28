/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

u8 *uGUISubtitles_vf34(u8 *arg0) {
    s32 zero = 0;

    (*(s8 *)((u8 *)(arg0) + 0x860)) = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x174)) != 0) {
        func_0097e030(zero);
        (*(s32 *)((u8 *)(arg0) + 0x174)) = 0;
    }

    return arg0;
}
