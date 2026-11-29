#include "types.h"
#include "ptr.h"

void uAinpcPreview_clearPreviewFlags(u8 *arg0) {
    LD(s8, LDP(void, arg0, 0xD5C), 0x3A0) = 0;
    LD(s8, LDP(void, arg0 + 0xC00, 0x15C), 0x3A2) = 0;
}
