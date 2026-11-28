#include "types.h"

void uAinpcPreview_clearPreviewFlags(u8 *arg0) {
    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3A0)) = 0;
    (*(s8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0xC00)) + 0x15C))) + 0x3A2)) = 0;
}
