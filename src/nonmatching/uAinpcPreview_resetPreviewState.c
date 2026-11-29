/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uAinpcPreview_resetPreviewState(u8 *arg0) {

    LD(s16, LDP(void, arg0, 0xD5C), 0x11C) = 0;

    LD(f32, ((u8 *)(LDP(void, arg0 + 0xC00, 0x15C))) + 0x120, 4) = 0.0f;
    LD(f32, (u8 *)(LDP(void, arg0 + 0xC00, 0x15C)), 0x120) = 0.0f;
}
